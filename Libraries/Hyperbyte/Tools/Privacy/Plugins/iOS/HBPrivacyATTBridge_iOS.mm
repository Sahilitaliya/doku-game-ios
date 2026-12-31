// Copyright (c) 2026-2027 HYPERBYTE STUDIOS LLP
// All rights reserved.
//
// This file is part of a Unity Asset Store package and is licensed
// to end users under the Unity Asset Store EULA.
// Reference: https://unity.com/legal/as_terms
//
// Unauthorized standalone redistribution, sublicensing, resale, or
// public rehosting of this asset package is prohibited except as
// permitted by the Unity Asset Store EULA.
//
// See Assets/Hyperbyte/LICENSE.txt for full warranty and liability terms.

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

#if __has_include(<AppTrackingTransparency/AppTrackingTransparency.h>)
#import <AppTrackingTransparency/AppTrackingTransparency.h>
#define HYPERBYTE_PRIVACY_HAS_ATT 1
#else
#define HYPERBYTE_PRIVACY_HAS_ATT 0
#endif

// Runs on a background queue; the C# side marshals the answer to Unity's main thread.
typedef void (*HBPrivacyATTAuthorizationCallback)(int requestId, int status);

// Statuses 0-3 match ATTrackingManagerAuthorizationStatus.
static const int HBPrivacyATTStatusNotSupported = 4;

#if HYPERBYTE_PRIVACY_HAS_ATT
API_AVAILABLE(ios(14.0))
static void HBPrivacyATT_Request(int requestId, HBPrivacyATTAuthorizationCallback callback) {
    [ATTrackingManager requestTrackingAuthorizationWithCompletionHandler:^(ATTrackingManagerAuthorizationStatus status) {
        if (callback != NULL) {
            callback(requestId, (int)status);
        }
    }];
}
#endif

extern "C" {
    int HBPrivacyATT_GetTrackingAuthorizationStatus(void) {
#if HYPERBYTE_PRIVACY_HAS_ATT
        if (@available(iOS 14.0, *)) {
            return (int)[ATTrackingManager trackingAuthorizationStatus];
        }
#endif
        return HBPrivacyATTStatusNotSupported;
    }

    void HBPrivacyATT_RequestTrackingAuthorization(int requestId, HBPrivacyATTAuthorizationCallback callback) {
#if HYPERBYTE_PRIVACY_HAS_ATT
        if (@available(iOS 14.0, *)) {
            dispatch_async(dispatch_get_main_queue(), ^{
                // iOS answers a request made while inactive with not determined and no prompt, so wait until active.
                if ([UIApplication sharedApplication].applicationState == UIApplicationStateActive) {
                    HBPrivacyATT_Request(requestId, callback);
                    return;
                }

                __block id observer = [[NSNotificationCenter defaultCenter]
                    addObserverForName:UIApplicationDidBecomeActiveNotification
                                object:nil
                                 queue:[NSOperationQueue mainQueue]
                            usingBlock:^(NSNotification *notification) {
                                [[NSNotificationCenter defaultCenter] removeObserver:observer];
                                HBPrivacyATT_Request(requestId, callback);
                            }];
            });
            return;
        }
#endif
        if (callback != NULL) {
            callback(requestId, HBPrivacyATTStatusNotSupported);
        }
    }
}
