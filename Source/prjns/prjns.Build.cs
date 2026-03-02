// Copyright Epic Games, Inc. All Rights Reserved.

using System.IO;
using UnrealBuildTool;

public class prjns : ModuleRules
{
	public prjns(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
	
		PublicDependencyModuleNames.AddRange(new string[] { 
			"Core", 
			"CoreUObject", 
			"Engine", 
			"InputCore",
            "EnhancedInput",

            "SteamSockets",
            "OnlineSubsystem",
            "OnlineSubsystemSteam",
            "OnlineSubsystemUtils",
            "AdvancedSteamSessions",
            "AdvancedSessions",
        });

        if (Target.bBuildEditor)
		{
			PrivateDependencyModuleNames.Add("UnrealEd");
		}
		PrivateDependencyModuleNames.AddRange(new string[] 
        { 
            "NNFundamental",
            "Sockets",
            "Networking",
        });

        PublicIncludePaths.AddRange(new string[]
            {
                Path.Combine(ModuleDirectory, "..","..","Plugins","AdvancedSessions","Source"),
                Path.Combine(ModuleDirectory, "..","..","Plugins","AdvancedSteamSessions","Source"),
            });


        if ((Target.Platform == UnrealTargetPlatform.Win64) || (Target.Platform == UnrealTargetPlatform.Linux) || (Target.Platform == UnrealTargetPlatform.Mac))
        {
            PublicDependencyModuleNames.AddRange(new string[] { "SteamShared", "Steamworks"/*, "OnlineSubsystemSteam"*/ });
            //PublicIncludePaths.AddRange(new string[] { "../Plugins/Online/OnlineSubsystemSteam/Source/Private" });// This is dumb but it isn't very open
        }

        AddEngineThirdPartyPrivateStaticDependencies(Target, "Steamworks");

        // Uncomment if you are using Slate UI
        // PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

        // Uncomment if you are using online features
        // PrivateDependencyModuleNames.Add("OnlineSubsystem");

        // To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
    }
}
