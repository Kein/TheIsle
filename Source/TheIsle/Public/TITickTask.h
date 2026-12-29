#pragma once
#include "CoreMinimal.h"
#include "Abilities/Tasks/AbilityTask.h"
#include "TITickTask.generated.h"

class UGameplayAbility;
class UTITickTask;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FTickDelegate, float, DeltaTime);

UCLASS()
class THEISLE_API UTITickTask : public UAbilityTask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FTickDelegate OnTick;
    
    UTITickTask();

    UFUNCTION(BlueprintCallable)
    static UTITickTask* Tick(UGameplayAbility* OwningAbility);
    
};
