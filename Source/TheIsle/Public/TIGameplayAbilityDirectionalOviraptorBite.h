#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDirectionalAttack.h"
#include "TIGameplayAbilityDirectionalOviraptorBite.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityDirectionalOviraptorBite : public UTIGameplayAbilityDirectionalAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 PerformedTraces;
    
public:
    UTIGameplayAbilityDirectionalOviraptorBite();

};
