#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilitySparringBlock.generated.h"

class ATIDinosaurBase;

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringBlock : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName StaminaCostBalanceName;
    
    UPROPERTY(EditDefaultsOnly)
    bool bLockedOnly;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
public:
    UTIGameplayAbilitySparringBlock();

    UFUNCTION()
    void OnInputRelease(float AmountOfTimeHeld);
    
};
