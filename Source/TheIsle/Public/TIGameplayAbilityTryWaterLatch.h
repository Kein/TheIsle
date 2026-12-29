#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityTryWaterLatch.generated.h"

class UAbilityTask_WaitInputRelease;
class UTIDivingDinosaurMovementComponent;
class UTITickTask;

UCLASS()
class THEISLE_API UTIGameplayAbilityTryWaterLatch : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    UTITickTask* TickTask;
    
    UPROPERTY(Instanced, VisibleAnywhere)
    UTIDivingDinosaurMovementComponent* MovementComponent;
    
public:
    UTIGameplayAbilityTryWaterLatch();

    UFUNCTION()
    void TryToLatch(float DeltaSeconds);
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
};
