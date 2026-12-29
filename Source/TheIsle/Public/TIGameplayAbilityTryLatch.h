#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityTryLatch.generated.h"

class ACharacter;
class UTICharacterMovementComponentBase;

UCLASS()
class THEISLE_API UTIGameplayAbilityTryLatch : public UGameplayAbility {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ACharacter* OwnerCharacter;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTICharacterMovementComponentBase* MovementComponent;
    
    UTIGameplayAbilityTryLatch();

    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
};
