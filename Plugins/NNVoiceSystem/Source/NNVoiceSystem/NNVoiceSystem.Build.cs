// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NNVoiceSystem : ModuleRules
{
	public NNVoiceSystem(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		PublicIncludePaths.AddRange(
			new string[] {
				// ... add public include paths required here ...
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
				// ... add other private include paths required here ...
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"AudioMixer",
				"AudioExtensions",
				"SignalProcessing",
				"VoiceChat",
				"AudioCapture",
				"AudioCaptureCore",
				"OnlineSubsystem",
				"OnlineSubsystemUtils",
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"Projects",
				"Sockets",
				"Networking",
			}
			);

			if (Target.bBuildEditor)
			{
				PrivateDependencyModuleNames.Add("UnrealEd");
				// Editor-only dependencies required for UEditorSubsystem derived types
				PrivateDependencyModuleNames.Add("EditorSubsystem");
				PrivateDependencyModuleNames.Add("EditorFramework");
			}

			
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
