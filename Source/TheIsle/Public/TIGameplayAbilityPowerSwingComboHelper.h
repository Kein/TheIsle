#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityPowerSwingComboHelper.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityPowerSwingComboHelper : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    FName StaminaCostName;
    
    UTIGameplayAbilityPowerSwingComboHelper();

};
