#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityClimberJump.generated.h"

class ATIDinosaurBase;
class UTICharacterMovementComponentBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityClimberJump : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    bool bJumpOnRelease;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTICharacterMovementComponentBase* Movement;
    
public:
    UTIGameplayAbilityClimberJump();

    UFUNCTION(BlueprintCallable)
    void Jump(float TimeHeld);
    
};
