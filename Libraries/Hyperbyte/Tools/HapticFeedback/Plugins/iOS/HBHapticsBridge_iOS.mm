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

#import <CoreHaptics/CoreHaptics.h>
#import <UIKit/UIKit.h>
#include <stdint.h>

// Unity's player loop runs on the iOS main thread, where UIKit feedback generators must be used.
static UISelectionFeedbackGenerator* HBSelection;
static UIImpactFeedbackGenerator* HBLight;
static UIImpactFeedbackGenerator* HBMedium;
static UIImpactFeedbackGenerator* HBHeavy;
static UIImpactFeedbackGenerator* HBSoft;
static UIImpactFeedbackGenerator* HBRigid;
static UINotificationFeedbackGenerator* HBNotification;

static void HBHaptics_CreateGenerators(void) {
    if (HBSelection != nil) {
        return;
    }

    HBSelection = [[UISelectionFeedbackGenerator alloc] init];
    HBLight = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleLight];
    HBMedium = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleMedium];
    HBHeavy = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleHeavy];
    HBSoft = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleSoft];
    HBRigid = [[UIImpactFeedbackGenerator alloc] initWithStyle:UIImpactFeedbackStyleRigid];
    HBNotification = [[UINotificationFeedbackGenerator alloc] init];

    [HBSelection prepare];
    [HBLight prepare];
    [HBMedium prepare];
    [HBHeavy prepare];
    [HBSoft prepare];
    [HBRigid prepare];
    [HBNotification prepare];
}

// Re-preparing after each use keeps the next tap free of latency.
static void HBHaptics_Impact(UIImpactFeedbackGenerator* generator) {
    [generator impactOccurred];
    [generator prepare];
}

static void HBHaptics_Notify(UINotificationFeedbackType type) {
    [HBNotification notificationOccurred:type];
    [HBNotification prepare];
}

extern "C" {
    // 1 when the device has a Taptic Engine (iPhone 8 and later), otherwise 0.
    int32_t HBHaptics_IsSupported(void) {
        @autoreleasepool {
            return CHHapticEngine.capabilitiesForHardware.supportsHaptics ? 1 : 0;
        }
    }

    // hapticType is the HapticType enum value. Returns 1 when played, 0 otherwise.
    int32_t HBHaptics_Play(int32_t hapticType) {
        @autoreleasepool {
            HBHaptics_CreateGenerators();
            switch (hapticType) {
                case 0:
                    [HBSelection selectionChanged];
                    [HBSelection prepare];
                    return 1;
                case 1: HBHaptics_Impact(HBLight); return 1;
                case 2: HBHaptics_Impact(HBMedium); return 1;
                case 3: HBHaptics_Impact(HBHeavy); return 1;
                case 4: HBHaptics_Impact(HBSoft); return 1;
                case 5: HBHaptics_Impact(HBRigid); return 1;
                case 6: HBHaptics_Notify(UINotificationFeedbackTypeSuccess); return 1;
                case 7: HBHaptics_Notify(UINotificationFeedbackTypeWarning); return 1;
                case 8: HBHaptics_Notify(UINotificationFeedbackTypeError); return 1;
                default: return 0;
            }
        }
    }
}
