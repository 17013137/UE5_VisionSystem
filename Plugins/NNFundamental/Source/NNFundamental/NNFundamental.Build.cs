// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NNFundamental : ModuleRules
{
	public NNFundamental(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicIncludePaths.AddRange(
			new string[]
			{
				// ... add public include paths required here ...
			}
		);


		PrivateIncludePaths.AddRange(
			new string[]
			{
				// ... add other private include paths required here ...
			}
		);


		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"Sockets",
				"NetCore",
				"Networking",
				"OnlineSubsystem",
				"OnlineSubsystemUtils"
			}
		);

		if (Target.bBuildEditor == true)
		{
			PublicDependencyModuleNames.AddRange(new string[]
			{
				"EditorScriptingUtilities",
				"UnrealEd",
				"Sequencer",
				"Persona",
				"AnimationEditor",
				"EditorStyle",
				"DesktopPlatform",
				"MessageLog"
			});
		}

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"Slate",
				"SlateCore",
				"EnhancedInput",
				"UMG"
			}
		);

		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
		);
	}
}