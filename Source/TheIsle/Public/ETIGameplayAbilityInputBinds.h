#pragma once
#include "CoreMinimal.h"
#include "ETIGameplayAbilityInputBinds.generated.h"

UENUM(BlueprintType)
namespace ETIGameplayAbilityInputBinds {
    enum Type {
        PrimaryAttack,
        PrimaryAttackB,
        SecondaryAttack,
        SecondaryAttackB,
        Buck,
        Use,
        Reload,
        Scent,
        TogglePrints,
        PickupBody,
        Rest,
        Vocalize,
        VoiceBroadcast,
        VoiceFriendly,
        VoiceThreaten,
        VoiceHelp,
        Nest,
        Build,
        Jump,
        Crouch,
        Sprint,
        None,
    };
}
