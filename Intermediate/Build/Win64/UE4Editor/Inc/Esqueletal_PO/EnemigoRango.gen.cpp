// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Esqueletal_PO/EnemigoRango.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEnemigoRango() {}
// Cross Module References
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoRango_NoRegister();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigoRango();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEnemigo();
	UPackage* Z_Construct_UPackage__Script_Esqueletal_PO();
// End Cross Module References
	void AEnemigoRango::StaticRegisterNativesAEnemigoRango()
	{
	}
	UClass* Z_Construct_UClass_AEnemigoRango_NoRegister()
	{
		return AEnemigoRango::StaticClass();
	}
	struct Z_Construct_UClass_AEnemigoRango_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEnemigoRango_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_Esqueletal_PO,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEnemigoRango_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Enemigo de Rango - Usa el Goblin Shaman\n */" },
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "EnemigoRango.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "EnemigoRango.h" },
		{ "ToolTip", "Enemigo de Rango - Usa el Goblin Shaman" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEnemigoRango_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEnemigoRango>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEnemigoRango_Statics::ClassParams = {
		&AEnemigoRango::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEnemigoRango_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEnemigoRango_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEnemigoRango()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEnemigoRango_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEnemigoRango, 3840848089);
	template<> ESQUELETAL_PO_API UClass* StaticClass<AEnemigoRango>()
	{
		return AEnemigoRango::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEnemigoRango(Z_Construct_UClass_AEnemigoRango, &AEnemigoRango::StaticClass, TEXT("/Script/Esqueletal_PO"), TEXT("AEnemigoRango"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEnemigoRango);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
