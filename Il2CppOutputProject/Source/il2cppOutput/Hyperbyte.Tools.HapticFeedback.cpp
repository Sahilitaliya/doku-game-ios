#include "pch-cpp.hpp"





template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, invokeData.method);
	}
};
template <typename R, typename T1>
struct InterfaceFuncInvoker1
{
	typedef R (*Func)(void*, T1, const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj, p1, invokeData.method);
	}
};

struct AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
struct Exception_t;
struct ExecutionContext_t9D6EDFD92F0B2D391751963E2D77A8B03CB81710;
struct HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4;
struct IPrincipal_tE7AF5096287F6C3472585E124CB38FF2A51EAB5F;
struct InternalThread_tF40B7BFCBD60C82BD8475A22FF5186CA10293687;
struct IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74;
struct LocalDataStoreHolder_t789DD474AE5141213C2105CE57830ECFC2D3C03F;
struct LocalDataStoreMgr_t205F1783D5CC2B148E829B5882E5406FF9A3AC1E;
struct MulticastDelegate_t;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct NoHapticProvider_tBB11A8382672B7F36E93CB7641CA12B4FD316DD6;
struct State_t31B28259831AE3649743D98B1FD76E54AE47D1A3;

IL2CPP_EXTERN_C RuntimeClass* Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Exception_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HapticType_tE9238B143FD3C3BA980BEF6C0C596F191B45E2E8_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* State_t31B28259831AE3649743D98B1FD76E54AE47D1A3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral03ACF2E5E5F2D45B3746162975E1AE51A25B2B4A;
IL2CPP_EXTERN_C String_t* _stringLiteral0D7DD1235BF55A5F915BD7C6817909CFD3031186;
IL2CPP_EXTERN_C String_t* _stringLiteral0DF85C8C4BF81A7920134A86514E504DED2F0F8D;
IL2CPP_EXTERN_C String_t* _stringLiteral5EA423ECE248A9B5FCA5A11D58B5D55F25C1794F;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;


IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CModuleU3E_t1579B7B9DD03913760DE225DEE01940EE416E95D 
{
};
struct CriticalFinalizerObject_t1DCAB623CAEA6529A96F5F3EDE3C7048A6E313C9  : public RuntimeObject
{
};
struct HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6  : public RuntimeObject
{
};
struct HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608  : public RuntimeObject
{
	RuntimeObject* ____provider;
	int32_t ____mainThreadId;
	bool ____hasWarnedOffMainThread;
};
struct IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74  : public RuntimeObject
{
	bool ____hasCheckedSupport;
	bool ____isSupported;
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct NoHapticProvider_tBB11A8382672B7F36E93CB7641CA12B4FD316DD6  : public RuntimeObject
{
};
struct State_t31B28259831AE3649743D98B1FD76E54AE47D1A3  : public RuntimeObject
{
	HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* ___service;
	int32_t ___mainThreadId;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F  : public CriticalFinalizerObject_t1DCAB623CAEA6529A96F5F3EDE3C7048A6E313C9
{
	InternalThread_tF40B7BFCBD60C82BD8475A22FF5186CA10293687* ___internal_thread;
	RuntimeObject* ___m_ThreadStartArg;
	RuntimeObject* ___pending_exception;
	MulticastDelegate_t* ___m_Delegate;
	ExecutionContext_t9D6EDFD92F0B2D391751963E2D77A8B03CB81710* ___m_ExecutionContext;
	bool ___m_ExecutionContextBelongsToOuterScope;
	RuntimeObject* ___principal;
	int32_t ___principal_version;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct HapticType_tE9238B143FD3C3BA980BEF6C0C596F191B45E2E8 
{
	int32_t ___value__;
};
struct HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields
{
	State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* ____state;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_StaticFields
{
	LocalDataStoreMgr_t205F1783D5CC2B148E829B5882E5406FF9A3AC1E* ___s_LocalDataStoreMgr;
	AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD* ___s_asyncLocalCurrentCulture;
	AsyncLocal_1_t1D3339EA4C8650D2DEDDF9553E5C932B3DC2CCFD* ___s_asyncLocalCurrentUICulture;
};
struct Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F_ThreadStaticFields
{
	LocalDataStoreHolder_t789DD474AE5141213C2105CE57830ECFC2D3C03F* ___s_LocalDataStore;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___m_CurrentCulture;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___m_CurrentUICulture;
	Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* ___current_thread;
};
struct Exception_t_StaticFields
{
	RuntimeObject* ___s_EDILock;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif



IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* HapticManager_get_Service_m5A05C14418066C4AC1621F693BFFFF9A51029ECF (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_get_IsSupported_m465642B5D107AE230DF34F884DA7BC48CBA38CF6 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_Play_m5678CB1C318F804382C96B8C0B06AABCA6032CBB (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, int32_t ___0_hapticType, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void State_Reset_m5AB095593A6E568DCEA71210CFEBB7B41191B1C9 (State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* HapticManager_CreatePlatformProvider_m8BEAC5247A4FAD3460181711F28B68A8C5A531B7 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HapticService__ctor_m531EBFB813CA475FF78791A29910C7B846B91EB8 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, RuntimeObject* ___0_provider, int32_t ___1_mainThreadId, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IosHapticProvider__ctor_m645455359BFF932B5D24F0CA0FF71F03F81F5349 (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void State__ctor_mBCBF911C3A1C359F2FD920BB19B8C031B9ED3671 (State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* Thread_get_CurrentThread_m6D4719F4993DB9200490531FF02D4076FF9CA9BD (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Thread_get_ManagedThreadId_m74ACB74A574EE535C2B00B7D64F203A62E796B05 (Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_IsMainThread_m6E80DFBDE2887FC9D7FF8FC83A6CD72494E44A68 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Concat_m9E3155FB84015C823606188F53B47CB44C444991 (String_t* ___0_str0, String_t* ___1_str1, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9 (RuntimeObject* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, RuntimeObject* ___3_arg2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t IosHapticProvider_HBHaptics_IsSupported_mA58C463867F41178190B0A759341DC54C0F8CB11 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IosHapticProvider_get_IsSupported_m285B834901B6C99249F3FE6EFF5F4E2B681ED530 (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t IosHapticProvider_HBHaptics_Play_mABF3A61F2A641085A8C31EA4BD3CD2FBC6998B1F (int32_t ___0_hapticType, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C int32_t DEFAULT_CALL HBHaptics_IsSupported();
IL2CPP_EXTERN_C int32_t DEFAULT_CALL HBHaptics_Play(int32_t);
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticManager_get_IsSupported_mC20A31569F015B046C8790110A85693EC26ED8DD (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_0;
		L_0 = HapticManager_get_Service_m5A05C14418066C4AC1621F693BFFFF9A51029ECF(NULL);
		NullCheck(L_0);
		bool L_1;
		L_1 = HapticService_get_IsSupported_m465642B5D107AE230DF34F884DA7BC48CBA38CF6(L_0, NULL);
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticManager_Play_mFE5DDB6B6ED9417A1D3F8B3F7E1D98D09D6CE04F (int32_t ___0_hapticType, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	{
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_0;
		L_0 = HapticManager_get_Service_m5A05C14418066C4AC1621F693BFFFF9A51029ECF(NULL);
		int32_t L_1 = ___0_hapticType;
		NullCheck(L_0);
		bool L_2;
		L_2 = HapticService_Play_m5678CB1C318F804382C96B8C0B06AABCA6032CBB(L_0, L_1, NULL);
		V_0 = L_2;
		goto IL_000f;
	}

IL_000f:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HapticManager_ResetState_mDCA46E4D5E7D7280DF3101E97CED8181A62C3A70 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_0 = ((HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields*)il2cpp_codegen_static_fields_for(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var))->____state;
		NullCheck(L_0);
		State_Reset_m5AB095593A6E568DCEA71210CFEBB7B41191B1C9(L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HapticManager_WarmUp_m85836A685266FFF10B85A5A8E0DE7660FB5CEAF7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_0;
		L_0 = HapticManager_get_Service_m5A05C14418066C4AC1621F693BFFFF9A51029ECF(NULL);
		NullCheck(L_0);
		bool L_1;
		L_1 = HapticService_get_IsSupported_m465642B5D107AE230DF34F884DA7BC48CBA38CF6(L_0, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* HapticManager_get_Service_m5A05C14418066C4AC1621F693BFFFF9A51029ECF (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* V_0 = NULL;
	HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* V_1 = NULL;
	HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* G_B2_0 = NULL;
	HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* G_B1_0 = NULL;
	{
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_0 = ((HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields*)il2cpp_codegen_static_fields_for(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var))->____state;
		V_0 = L_0;
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_1 = V_0;
		NullCheck(L_1);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_2 = L_1->___service;
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_3 = L_2;
		if (L_3)
		{
			G_B2_0 = L_3;
			goto IL_002d;
		}
		G_B1_0 = L_3;
	}
	{
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_4 = V_0;
		il2cpp_codegen_runtime_class_init_inline(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		RuntimeObject* L_5;
		L_5 = HapticManager_CreatePlatformProvider_m8BEAC5247A4FAD3460181711F28B68A8C5A531B7(NULL);
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_6 = ((HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields*)il2cpp_codegen_static_fields_for(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var))->____state;
		NullCheck(L_6);
		int32_t L_7 = L_6->___mainThreadId;
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_8 = (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608*)il2cpp_codegen_object_new(HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608_il2cpp_TypeInfo_var);
		HapticService__ctor_m531EBFB813CA475FF78791A29910C7B846B91EB8(L_8, L_5, L_7, NULL);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_9 = L_8;
		V_1 = L_9;
		NullCheck(L_4);
		L_4->___service = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&L_4->___service), (void*)L_9);
		HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* L_10 = V_1;
		G_B2_0 = L_10;
	}

IL_002d:
	{
		return G_B2_0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* HapticManager_CreatePlatformProvider_m8BEAC5247A4FAD3460181711F28B68A8C5A531B7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	RuntimeObject* V_0 = NULL;
	{
		IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* L_0 = (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74*)il2cpp_codegen_object_new(IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74_il2cpp_TypeInfo_var);
		IosHapticProvider__ctor_m645455359BFF932B5D24F0CA0FF71F03F81F5349(L_0, NULL);
		V_0 = L_0;
		goto IL_0009;
	}

IL_0009:
	{
		RuntimeObject* L_1 = V_0;
		return L_1;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HapticManager__cctor_m0DB781D74502605FCFCD5DD8CA61E602E3DA45AD (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&State_t31B28259831AE3649743D98B1FD76E54AE47D1A3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	{
		State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* L_0 = (State_t31B28259831AE3649743D98B1FD76E54AE47D1A3*)il2cpp_codegen_object_new(State_t31B28259831AE3649743D98B1FD76E54AE47D1A3_il2cpp_TypeInfo_var);
		State__ctor_mBCBF911C3A1C359F2FD920BB19B8C031B9ED3671(L_0, NULL);
		((HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields*)il2cpp_codegen_static_fields_for(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var))->____state = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_StaticFields*)il2cpp_codegen_static_fields_for(HapticManager_tD53E3195B07540D8EA412B68B389F8CA5C25BDF6_il2cpp_TypeInfo_var))->____state), (void*)L_0);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void State_Reset_m5AB095593A6E568DCEA71210CFEBB7B41191B1C9 (State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* __this, const RuntimeMethod* method) 
{
	{
		__this->___service = (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608*)NULL;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___service), (void*)(HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608*)NULL);
		Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* L_0;
		L_0 = Thread_get_CurrentThread_m6D4719F4993DB9200490531FF02D4076FF9CA9BD(NULL);
		NullCheck(L_0);
		int32_t L_1;
		L_1 = Thread_get_ManagedThreadId_m74ACB74A574EE535C2B00B7D64F203A62E796B05(L_0, NULL);
		__this->___mainThreadId = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void State__ctor_mBCBF911C3A1C359F2FD920BB19B8C031B9ED3671 (State_t31B28259831AE3649743D98B1FD76E54AE47D1A3* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NoHapticProvider_get_IsSupported_m292A2AC07ECDB5C23D7CCD9C1CE773CF17FC9936 (NoHapticProvider_tBB11A8382672B7F36E93CB7641CA12B4FD316DD6* __this, const RuntimeMethod* method) 
{
	{
		return (bool)0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NoHapticProvider_Play_mCFF13C73D547757DEA021370C7BD9C41BCE28312 (NoHapticProvider_tBB11A8382672B7F36E93CB7641CA12B4FD316DD6* __this, int32_t ___0_hapticType, const RuntimeMethod* method) 
{
	{
		return (bool)0;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NoHapticProvider__ctor_mA3F0FD28722BF3FC4CD884431C1DCB3A1E07F899 (NoHapticProvider_tBB11A8382672B7F36E93CB7641CA12B4FD316DD6* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HapticService__ctor_m531EBFB813CA475FF78791A29910C7B846B91EB8 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, RuntimeObject* ___0_provider, int32_t ___1_mainThreadId, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		RuntimeObject* L_0 = ___0_provider;
		__this->____provider = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____provider), (void*)L_0);
		int32_t L_1 = ___1_mainThreadId;
		__this->____mainThreadId = L_1;
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_get_IsSupported_m465642B5D107AE230DF34F884DA7BC48CBA38CF6 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	Exception_t* V_2 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	{
		bool L_0;
		L_0 = HapticService_IsMainThread_m6E80DFBDE2887FC9D7FF8FC83A6CD72494E44A68(__this, NULL);
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0013;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_003f;
	}

IL_0013:
	{
	}
	try
	{
		RuntimeObject* L_2 = __this->____provider;
		NullCheck(L_2);
		bool L_3;
		L_3 = InterfaceFuncInvoker0< bool >::Invoke(0, IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4_il2cpp_TypeInfo_var, L_2);
		V_1 = L_3;
		goto IL_003f;
	}
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0023;
		}
		throw e;
	}

CATCH_0023:
	{
		Exception_t* L_4 = ((Exception_t*)IL2CPP_GET_ACTIVE_EXCEPTION(Exception_t*));;
		V_2 = L_4;
		Exception_t* L_5 = V_2;
		NullCheck(L_5);
		String_t* L_6;
		L_6 = VirtualFuncInvoker0< String_t* >::Invoke(5, L_5);
		String_t* L_7;
		L_7 = String_Concat_m9E3155FB84015C823606188F53B47CB44C444991(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral5EA423ECE248A9B5FCA5A11D58B5D55F25C1794F)), L_6, NULL);
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var)));
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(L_7, NULL);
		V_1 = (bool)0;
		IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
		goto IL_003f;
	}

IL_003f:
	{
		bool L_8 = V_1;
		return L_8;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_Play_m5678CB1C318F804382C96B8C0B06AABCA6032CBB (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, int32_t ___0_hapticType, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral03ACF2E5E5F2D45B3746162975E1AE51A25B2B4A);
		s_Il2CppMethodInitialized = true;
	}
	bool V_0 = false;
	bool V_1 = false;
	bool V_2 = false;
	bool V_3 = false;
	Exception_t* V_4 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	int32_t G_B3_0 = 0;
	{
		int32_t L_0 = ___0_hapticType;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_000b;
		}
	}
	{
		int32_t L_1 = ___0_hapticType;
		G_B3_0 = ((((int32_t)L_1) > ((int32_t)8))? 1 : 0);
		goto IL_000c;
	}

IL_000b:
	{
		G_B3_0 = 1;
	}

IL_000c:
	{
		V_0 = (bool)G_B3_0;
		bool L_2 = V_0;
		if (!L_2)
		{
			goto IL_0015;
		}
	}
	{
		V_1 = (bool)0;
		goto IL_0082;
	}

IL_0015:
	{
		bool L_3;
		L_3 = HapticService_IsMainThread_m6E80DFBDE2887FC9D7FF8FC83A6CD72494E44A68(__this, NULL);
		V_2 = (bool)((((int32_t)L_3) == ((int32_t)0))? 1 : 0);
		bool L_4 = V_2;
		if (!L_4)
		{
			goto IL_0048;
		}
	}
	{
		bool L_5 = __this->____hasWarnedOffMainThread;
		V_3 = (bool)((((int32_t)L_5) == ((int32_t)0))? 1 : 0);
		bool L_6 = V_3;
		if (!L_6)
		{
			goto IL_0044;
		}
	}
	{
		__this->____hasWarnedOffMainThread = (bool)1;
		il2cpp_codegen_runtime_class_init_inline(Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var);
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(_stringLiteral03ACF2E5E5F2D45B3746162975E1AE51A25B2B4A, NULL);
	}

IL_0044:
	{
		V_1 = (bool)0;
		goto IL_0082;
	}

IL_0048:
	{
	}
	try
	{
		RuntimeObject* L_7 = __this->____provider;
		int32_t L_8 = ___0_hapticType;
		NullCheck(L_7);
		bool L_9;
		L_9 = InterfaceFuncInvoker1< bool, int32_t >::Invoke(1, IHapticProvider_tB98B5F4C8C07ACC1FD547FD82F00AE46974625B4_il2cpp_TypeInfo_var, L_7, L_8);
		V_1 = L_9;
		goto IL_0082;
	}
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Exception_t_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0059;
		}
		throw e;
	}

CATCH_0059:
	{
		Exception_t* L_10 = ((Exception_t*)IL2CPP_GET_ACTIVE_EXCEPTION(Exception_t*));;
		V_4 = L_10;
		int32_t L_11 = ___0_hapticType;
		int32_t L_12 = L_11;
		RuntimeObject* L_13 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&HapticType_tE9238B143FD3C3BA980BEF6C0C596F191B45E2E8_il2cpp_TypeInfo_var)), &L_12);
		Exception_t* L_14 = V_4;
		NullCheck(L_14);
		String_t* L_15;
		L_15 = VirtualFuncInvoker0< String_t* >::Invoke(5, L_14);
		String_t* L_16;
		L_16 = String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0D7DD1235BF55A5F915BD7C6817909CFD3031186)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral0DF85C8C4BF81A7920134A86514E504DED2F0F8D)), L_13, L_15, NULL);
		il2cpp_codegen_runtime_class_init_inline(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Debug_t8394C7EEAECA3689C2C9B9DE9C7166D73596276F_il2cpp_TypeInfo_var)));
		Debug_LogWarning_m33EF1B897E0C7C6FF538989610BFAFFEF4628CA9(L_16, NULL);
		V_1 = (bool)0;
		IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
		goto IL_0082;
	}

IL_0082:
	{
		bool L_17 = V_1;
		return L_17;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HapticService_IsMainThread_m6E80DFBDE2887FC9D7FF8FC83A6CD72494E44A68 (HapticService_tA4D1471F3422F44DDB60D607A4D53E9468ECA608* __this, const RuntimeMethod* method) 
{
	int32_t G_B3_0 = 0;
	{
		int32_t L_0 = __this->____mainThreadId;
		if (!L_0)
		{
			goto IL_001c;
		}
	}
	{
		Thread_t0A773B9DE873D2DCAA7D229EAB36757B500E207F* L_1;
		L_1 = Thread_get_CurrentThread_m6D4719F4993DB9200490531FF02D4076FF9CA9BD(NULL);
		NullCheck(L_1);
		int32_t L_2;
		L_2 = Thread_get_ManagedThreadId_m74ACB74A574EE535C2B00B7D64F203A62E796B05(L_1, NULL);
		int32_t L_3 = __this->____mainThreadId;
		G_B3_0 = ((((int32_t)L_2) == ((int32_t)L_3))? 1 : 0);
		goto IL_001d;
	}

IL_001c:
	{
		G_B3_0 = 1;
	}

IL_001d:
	{
		return (bool)G_B3_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IosHapticProvider_get_IsSupported_m285B834901B6C99249F3FE6EFF5F4E2B681ED530 (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* __this, const RuntimeMethod* method) 
{
	bool V_0 = false;
	bool V_1 = false;
	{
		bool L_0 = __this->____hasCheckedSupport;
		V_0 = (bool)((((int32_t)L_0) == ((int32_t)0))? 1 : 0);
		bool L_1 = V_0;
		if (!L_1)
		{
			goto IL_0025;
		}
	}
	{
		__this->____hasCheckedSupport = (bool)1;
		int32_t L_2;
		L_2 = IosHapticProvider_HBHaptics_IsSupported_mA58C463867F41178190B0A759341DC54C0F8CB11(NULL);
		__this->____isSupported = (bool)((((int32_t)L_2) == ((int32_t)1))? 1 : 0);
	}

IL_0025:
	{
		bool L_3 = __this->____isSupported;
		V_1 = L_3;
		goto IL_002e;
	}

IL_002e:
	{
		bool L_4 = V_1;
		return L_4;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool IosHapticProvider_Play_m8C2780666406046F030938E5C1B1AE157D207D1C (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* __this, int32_t ___0_hapticType, const RuntimeMethod* method) 
{
	bool V_0 = false;
	int32_t G_B3_0 = 0;
	{
		bool L_0;
		L_0 = IosHapticProvider_get_IsSupported_m285B834901B6C99249F3FE6EFF5F4E2B681ED530(__this, NULL);
		if (!L_0)
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_1 = ___0_hapticType;
		int32_t L_2;
		L_2 = IosHapticProvider_HBHaptics_Play_mABF3A61F2A641085A8C31EA4BD3CD2FBC6998B1F(L_1, NULL);
		G_B3_0 = ((((int32_t)L_2) == ((int32_t)1))? 1 : 0);
		goto IL_0015;
	}

IL_0014:
	{
		G_B3_0 = 0;
	}

IL_0015:
	{
		V_0 = (bool)G_B3_0;
		goto IL_0018;
	}

IL_0018:
	{
		bool L_3 = V_0;
		return L_3;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t IosHapticProvider_HBHaptics_IsSupported_mA58C463867F41178190B0A759341DC54C0F8CB11 (const RuntimeMethod* method) 
{
	typedef int32_t (DEFAULT_CALL *PInvokeFunc) ();

	int32_t returnValue = reinterpret_cast<PInvokeFunc>(HBHaptics_IsSupported)();

	return returnValue;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t IosHapticProvider_HBHaptics_Play_mABF3A61F2A641085A8C31EA4BD3CD2FBC6998B1F (int32_t ___0_hapticType, const RuntimeMethod* method) 
{
	typedef int32_t (DEFAULT_CALL *PInvokeFunc) (int32_t);

	int32_t returnValue = reinterpret_cast<PInvokeFunc>(HBHaptics_Play)(___0_hapticType);

	return returnValue;
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IosHapticProvider__ctor_m645455359BFF932B5D24F0CA0FF71F03F81F5349 (IosHapticProvider_t21FF6640DE732859D90847DCF662DDCB594DBC74* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
