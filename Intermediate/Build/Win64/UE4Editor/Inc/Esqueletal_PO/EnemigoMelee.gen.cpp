// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Esqueletal_PO/EnemigoMelee.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEnemigoMelee() {}
// Cross Module References
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoMelee_NoRegister();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoMelee();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigo();
	UPackage* Z_Construct_UPackage__Script_Esqueletal_PO();
// End Cross Module References
	void AEnemigoMelee::StaticRegisterNativesAEnemigoMelee()
	{
	}
	UClass* Z_Construct_UClass_AEnemigoMelee_NoRegister()
	{
		return AEnemigoMelee::StaticClass();
	}
	struct Z_Construct_UClass_AEnemigoMelee_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEnemigoMelee_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_Esqueletal_PO,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEnemigoMelee_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Enemigo Melee - Usa el Dwarf \n */" },
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "EnemigoMelee.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "EnemigoMelee.h" },
		{ "ToolTip", "Enemigo Melee - Usa el Dwarf" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEnemigoMelee_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEnemigoMelee>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEnemigoMelee_Statics::ClassParams = {
		&AEnemigoMelee::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEnemigoMelee_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEnemigoMelee_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEnemigoMelee()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEnemigoMelee_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEnemigoMelee, 748201789);
	template<> ESQUELETAL_PO_API UClass* StaticClass<AEnemigoMelee>()
	{
		return AEnemigoMelee::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEnemigoMelee(Z_Construct_UClass_AEnemigoMelee, &AEnemigoMelee::StaticClass, TEXT("/Script/Esqueletal_PO"), TEXT("AEnemigoMelee"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEnemigoMelee);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
