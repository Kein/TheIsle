#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityTyrannosaurusFlip.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityTyrannosaurusFlip : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsRight;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float TraceLength;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 TraceNumber;
    
public:
    UTIGameplayAbilityTyrannosaurusFlip();

};
