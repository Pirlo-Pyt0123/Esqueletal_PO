// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Esqueletal_PO/Esqueletal_POGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEsqueletal_POGameMode() {}
// Cross Module References
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEsqueletal_POGameMode_NoRegister();
	ESQUELETAL_PO_API UClass* Z_Construct_UClass_AEsqueletal_POGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_Esqueletal_PO();
// End Cross Module References
	void AEsqueletal_POGameMode::StaticRegisterNativesAEsqueletal_POGameMode()
	{
	}
	UClass* Z_Construct_UClass_AEsqueletal_POGameMode_NoRegister()
	{
		return AEsqueletal_POGameMode::StaticClass();
	}
	struct Z_Construct_UClass_AEsqueletal_POGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEsqueletal_POGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Esqueletal_PO,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEsqueletal_POGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "Esqueletal_POGameMode.h" },
		{ "ModuleRelativePath", "Esqueletal_POGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEsqueletal_POGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEsqueletal_POGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEsqueletal_POGameMode_Statics::ClassParams = {
		&AEsqueletal_POGameMode::StaticClass,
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
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AEsqueletal_POGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEsqueletal_POGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEsqueletal_POGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEsqueletal_POGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEsqueletal_POGameMode, 3860145353);
	template<> ESQUELETAL_PO_API UClass* StaticClass<AEsqueletal_POGameMode>()
	{
		return AEsqueletal_POGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEsqueletal_POGameMode(Z_Construct_UClass_AEsqueletal_POGameMode, &AEsqueletal_POGameMode::StaticClass, TEXT("/Script/Esqueletal_PO"), TEXT("AEsqueletal_POGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEsqueletal_POGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
