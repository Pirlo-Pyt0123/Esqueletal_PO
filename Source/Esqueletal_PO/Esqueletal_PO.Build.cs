// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Esqueletal_PO : ModuleRules
{
	public Esqueletal_PO(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
