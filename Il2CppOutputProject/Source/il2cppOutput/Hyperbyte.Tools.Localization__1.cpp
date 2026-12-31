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

struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct IAsyncOperation_tAA751C850291C1C50151BE8313DE52B2A894023C;
struct LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE;
struct LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57;
struct Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99;
struct String_t;
struct U3CU3Ec__DisplayClass52_0_t32793F5D84BD84F4CE63839B5361384009A41663;
struct U3CU3Ec__DisplayClass68_0_t5E55546FCF8DE001150C9D16801779B021C86BE4;



IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CPrivateImplementationDetailsU3E_t649EA736A498F169A751E1C86E336A5F558FF5DB  : public RuntimeObject
{
};
struct LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57  : public RuntimeObject
{
	String_t* ____code;
	String_t* ____name;
	String_t* ____localizedName;
	Sprite_tAFF74BC83CD68037494CB0B4F28CBDF8971CAB99* ____icon;
	bool ____enabled;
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
struct U3CU3Ec__DisplayClass52_0_t32793F5D84BD84F4CE63839B5361384009A41663  : public RuntimeObject
{
	String_t* ___normalizedCode;
};
struct U3CU3Ec__DisplayClass68_0_t5E55546FCF8DE001150C9D16801779B021C86BE4  : public RuntimeObject
{
	LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE* ___catalogReference;
};
struct AsyncOperationHandle_t58B507DCAA6531B85FDBA6188D8E1F7DF89D3F5D 
{
	RuntimeObject* ___m_InternalOp;
	int32_t ___m_Version;
	String_t* ___m_LocationName;
};
struct AsyncOperationHandle_t58B507DCAA6531B85FDBA6188D8E1F7DF89D3F5D_marshaled_pinvoke
{
	RuntimeObject* ___m_InternalOp;
	int32_t ___m_Version;
	char* ___m_LocationName;
};
struct AsyncOperationHandle_t58B507DCAA6531B85FDBA6188D8E1F7DF89D3F5D_marshaled_com
{
	RuntimeObject* ___m_InternalOp;
	int32_t ___m_Version;
	Il2CppChar* ___m_LocationName;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	Il2CppChar ___m_value;
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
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
struct AssetReference_t6AF4EE7422535138F655BFF2636B23D0BE26C740  : public RuntimeObject
{
	String_t* ___m_AssetGUID;
	String_t* ___m_SubObjectName;
	String_t* ___m_SubObjectType;
	AsyncOperationHandle_t58B507DCAA6531B85FDBA6188D8E1F7DF89D3F5D ___m_Operation;
};
struct AssetReferenceT_1_tB6BD7502696602A98354BA26ADFE947F6764D821  : public AssetReference_t6AF4EE7422535138F655BFF2636B23D0BE26C740
{
};
struct LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE  : public AssetReferenceT_1_tB6BD7502696602A98354BA26ADFE947F6764D821
{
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
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif



IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* LocalizationLanguageDefinition_get_Code_mAF3B85EF885058A803D25C48A1CD12260E58B23E_inline (LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* LocalizationSettings_NormalizeLanguageCode_mBF74A61A650379CFD867DDA53F4B2577C325B585 (String_t* ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1 (String_t* ___0_a, String_t* ___1_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3 (String_t* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__DisplayClass52_0__ctor_m5B6AB44EE57BAD563F930E4D46D13CACA9CD12EE (U3CU3Ec__DisplayClass52_0_t32793F5D84BD84F4CE63839B5361384009A41663* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CU3Ec__DisplayClass52_0_U3CFindLanguageU3Eb__0_m9E3D1F241EAD82C983EAFD78D6AE9F6E95DEB0E8 (U3CU3Ec__DisplayClass52_0_t32793F5D84BD84F4CE63839B5361384009A41663* __this, LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57* ___0_language, const RuntimeMethod* method) 
{
	int32_t G_B3_0 = 0;
	{
		LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57* L_0 = ___0_language;
		if (!L_0)
		{
			goto IL_001b;
		}
	}
	{
		LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57* L_1 = ___0_language;
		NullCheck(L_1);
		String_t* L_2;
		L_2 = LocalizationLanguageDefinition_get_Code_mAF3B85EF885058A803D25C48A1CD12260E58B23E_inline(L_1, NULL);
		String_t* L_3;
		L_3 = LocalizationSettings_NormalizeLanguageCode_mBF74A61A650379CFD867DDA53F4B2577C325B585(L_2, NULL);
		String_t* L_4 = __this->___normalizedCode;
		bool L_5;
		L_5 = String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1(L_3, L_4, NULL);
		G_B3_0 = ((int32_t)(L_5));
		goto IL_001c;
	}

IL_001b:
	{
		G_B3_0 = 0;
	}

IL_001c:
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
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CU3Ec__DisplayClass68_0__ctor_m784310DF4DBFD45DE4D928D31371BB2238FC6928 (U3CU3Ec__DisplayClass68_0_t5E55546FCF8DE001150C9D16801779B021C86BE4* __this, const RuntimeMethod* method) 
{
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2(__this, NULL);
		return;
	}
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CU3Ec__DisplayClass68_0_U3CAddCatalogU3Eb__0_m27A53776B1D7CF640C3065419B22D0D32CE18F0A (U3CU3Ec__DisplayClass68_0_t5E55546FCF8DE001150C9D16801779B021C86BE4* __this, LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE* ___0_existing, const RuntimeMethod* method) 
{
	int32_t G_B3_0 = 0;
	{
		LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE* L_0 = ___0_existing;
		if (!L_0)
		{
			goto IL_001b;
		}
	}
	{
		LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE* L_1 = ___0_existing;
		NullCheck(L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(7, L_1);
		LocalizationCatalogReference_t36764DCCBE242A850B4720CB336471144A4214EE* L_3 = __this->___catalogReference;
		NullCheck(L_3);
		String_t* L_4;
		L_4 = VirtualFuncInvoker0< String_t* >::Invoke(7, L_3);
		bool L_5;
		L_5 = String_op_Equality_m030E1B219352228970A076136E455C4E568C02C1(L_2, L_4, NULL);
		G_B3_0 = ((int32_t)(L_5));
		goto IL_001c;
	}

IL_001b:
	{
		G_B3_0 = 0;
	}

IL_001c:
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
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint32_t U3CPrivateImplementationDetailsU3E_ComputeStringHash_mAA9BB1A2DABF8F15D2ECD5AF4B25C6063B6C80ED (String_t* ___0_s, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	int32_t V_1 = 0;
	{
		String_t* L_0 = ___0_s;
		if (!L_0)
		{
			goto IL_002c;
		}
	}
	{
		V_0 = ((int32_t)-2128831035);
		V_1 = 0;
		goto IL_0021;
	}

IL_000d:
	{
		String_t* L_1 = ___0_s;
		int32_t L_2 = V_1;
		NullCheck(L_1);
		Il2CppChar L_3;
		L_3 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_1, L_2, NULL);
		uint32_t L_4 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_multiply(((int32_t)((int32_t)L_3^(int32_t)L_4)), ((int32_t)16777619)));
		int32_t L_5 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_5, 1));
	}

IL_0021:
	{
		int32_t L_6 = V_1;
		String_t* L_7 = ___0_s;
		NullCheck(L_7);
		int32_t L_8;
		L_8 = String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline(L_7, NULL);
		if ((((int32_t)L_6) >= ((int32_t)L_8)))
		{
			goto IL_002c;
		}
	}
	{
		goto IL_000d;
	}

IL_002c:
	{
		uint32_t L_9 = V_0;
		return L_9;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR String_t* LocalizationLanguageDefinition_get_Code_mAF3B85EF885058A803D25C48A1CD12260E58B23E_inline (LocalizationLanguageDefinition_t4064FB2D348B5B18E2E5C7B78AAF9BC37D693F57* __this, const RuntimeMethod* method) 
{
	{
		String_t* L_0 = __this->____code;
		return L_0;
	}
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t String_get_Length_m42625D67623FA5CC7A44D47425CE86FB946542D2_inline (String_t* __this, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = __this->____stringLength;
		return L_0;
	}
}
