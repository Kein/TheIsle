#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityTraceAttack.h"
#include "TIGameplayAbilityGallimimusKick.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityGallimimusKick : public UTIGameplayAbilityTraceAttack {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    float MovingStaminaCost;
    
    UPROPERTY(EditDefaultsOnly)
    float AllowMovementDelay;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bUseLeftLeg: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bShouldStagger: 1;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 bIsStationary: 1;
    
    UTIGameplayAbilityGallimimusKick();

};
