// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Esqueletal_PO/EnemigoTanque.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEnemigoTanque() {}
// Cross Module References
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoTanque_NoRegister();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoTanque();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigo();
	UPackage* Z_Construct_UPackage__Script_Esqueletal_PO();
// End Cross Module References
	void AEnemigoTanque::StaticRegisterNativesAEnemigoTanque()
	{
	}
	UClass* Z_Construct_UClass_AEnemigoTanque_NoRegister()
	{
		return AEnemigoTanque::StaticClass();
	}
	struct Z_Construct_UClass_AEnemigoTanque_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEnemigoTanque_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_Esqueletal_PO,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEnemigoTanque_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Enemigo Tanque - Enemigo resistente\n */" },
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "EnemigoTanque.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "EnemigoTanque.h" },
		{ "ToolTip", "Enemigo Tanque - Enemigo resistente" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEnemigoTanque_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEnemigoTanque>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEnemigoTanque_Statics::ClassParams = {
		&AEnemigoTanque::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AEnemigoTanque_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEnemigoTanque_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEnemigoTanque()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEnemigoTanque_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEnemigoTanque, 4230237311);
	template<> ESQUELETAL_PO_API UClass* StaticClass<AEnemigoTanque>()
	{
		return AEnemigoTanque::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEnemigoTanque(Z_Construct_UClass_AEnemigoTanque, &AEnemigoTanque::StaticClass, TEXT("/Script/Esqueletal_PO"), TEXT("AEnemigoTanque"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEnemigoTanque);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
