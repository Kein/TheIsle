#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilitySparringSidestep.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringSidestep : public UGameplayAbility {
    GENERATED_BODY()
public:
    UTIGameplayAbilitySparringSidestep();

    UFUNCTION()
    void CallEndAbility();
    
};
