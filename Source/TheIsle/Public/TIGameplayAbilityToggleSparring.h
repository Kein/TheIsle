#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityToggleSparring.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityToggleSparring : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float CooldownDelay;
    
public:
    UTIGameplayAbilityToggleSparring();

protected:
    UFUNCTION()
    void CallEndAbility();
    
};
