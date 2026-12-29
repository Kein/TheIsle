using UnrealBuildTool;
using System.Collections.Generic;

public class TheIsleTarget : TargetRules
{
    public TheIsleTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        ExtraModuleNames.AddRange(new string[] { "TheIsle" });
        DefaultBuildSettings = BuildSettingsVersion.Latest;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
    }
}
