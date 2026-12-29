#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityStartFlight.generated.h"

class ATIFlyingDinosaurBase;
class UTIFlyingDinosaurMovementComponent;

UCLASS()
class THEISLE_API UTIGameplayAbilityStartFlight : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    ATIFlyingDinosaurBase* OwnerFlyer;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient, VisibleAnywhere)
    UTIFlyingDinosaurMovementComponent* FlyingMovement;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    float LaunchDelayFromLatch;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Transient)
    FVector LaunchDirection;
    
public:
    UTIGameplayAbilityStartFlight();

protected:
    UFUNCTION(BlueprintCallable)
    void StartFlight(FVector InitialVelocity);
    
    UFUNCTION(BlueprintCallable)
    void LaunchFromLatch();
    
};
