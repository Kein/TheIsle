#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityBiteBaryonyx.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteBaryonyx : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    int32 PerformedTraces;
    
public:
    UTIGameplayAbilityBiteBaryonyx();

};
