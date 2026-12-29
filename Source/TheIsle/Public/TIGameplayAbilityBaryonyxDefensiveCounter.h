#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityBaryonyxDefensiveCounter.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBaryonyxDefensiveCounter : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName MontageName;
    
public:
    UTIGameplayAbilityBaryonyxDefensiveCounter();

};
