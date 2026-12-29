#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityBlind.generated.h"

class ATICharacterBase;
class UAbilityTask_WaitDelay;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityBlind : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* MontageToPlayTo;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* MontageToPlayFrom;
    
    UPROPERTY(VisibleAnywhere)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
public:
    UTIGameplayAbilityBlind();

protected:
    UFUNCTION(BlueprintCallable)
    void OnFinishAbility();
    
};
