#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityHallucination.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityHallucination : public UGameplayAbility {
    GENERATED_BODY()
public:
    UTIGameplayAbilityHallucination();

    UFUNCTION()
    void OnAnimationCompleted();
    
};
