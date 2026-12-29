using UnrealBuildTool;
using System.Collections.Generic;

public class TheIsleEditorTarget : TargetRules
{
    public TheIsleEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        ExtraModuleNames.AddRange( new string[] { "TheIsle" } );
        DefaultBuildSettings = BuildSettingsVersion.Latest;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
    }
}
