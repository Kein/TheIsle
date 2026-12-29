#pragma once
#include "CoreMinimal.h"
#include "Abilities/Tasks/AbilityTask.h"
#include "TIWaitStopMovingTask.generated.h"

class UGameplayAbility;
class UMovementComponent;
class UTIWaitStopMovingTask;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FWaitStopMovingDelegate);

UCLASS()
class THEISLE_API UTIWaitStopMovingTask : public UAbilityTask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FWaitStopMovingDelegate OnStopMoving;
    
protected:
    UPROPERTY(Instanced)
    UMovementComponent* CachedMovementComponent;
    
public:
    UTIWaitStopMovingTask();

    UFUNCTION(BlueprintCallable)
    static UTIWaitStopMovingTask* CreateWaitStopMoving(UGameplayAbility* OwningAbility);
    
};
