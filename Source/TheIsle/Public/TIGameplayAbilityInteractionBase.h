#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilityInteractionBase.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityInteractionBase : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bSkipAutoAlign;
    
    UPROPERTY(EditDefaultsOnly)
    float AutoAlignDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float InteractionAlignmentTolerance;
    
    UPROPERTY(EditDefaultsOnly)
    float InteractionInputPressDelay;
    
public:
    UTIGameplayAbilityInteractionBase();

};
