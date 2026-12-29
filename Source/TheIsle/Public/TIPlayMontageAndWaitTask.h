#pragma once
#include "CoreMinimal.h"
#include "Abilities/Tasks/AbilityTask.h"
#include "GameplayTagContainer.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIPlayMontageAndWaitTask.generated.h"

class UAnimMontage;
class UGameplayAbility;
class UTIPlayMontageAndWaitTask;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FTIPlayMontageAndWaitTaskDelegate, FGameplayTag, EventTag, FGameplayEventData, EventData);

UCLASS()
class THEISLE_API UTIPlayMontageAndWaitTask : public UAbilityTask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FTIPlayMontageAndWaitTaskDelegate OnCompleted;
    
    UPROPERTY(BlueprintAssignable)
    FTIPlayMontageAndWaitTaskDelegate OnBlendOut;
    
    UPROPERTY(BlueprintAssignable)
    FTIPlayMontageAndWaitTaskDelegate OnInterrupted;
    
    UPROPERTY(BlueprintAssignable)
    FTIPlayMontageAndWaitTaskDelegate OnCancelled;
    
    UPROPERTY(BlueprintAssignable)
    FTIPlayMontageAndWaitTaskDelegate EventReceived;
    
private:
    UPROPERTY()
    UAnimMontage* MontageToPlay;
    
    UPROPERTY()
    FGameplayTagContainer EventTags;
    
    UPROPERTY()
    float Rate;
    
    UPROPERTY()
    FName StartSection;
    
    UPROPERTY()
    float AnimRootMotionTranslationScale;
    
    UPROPERTY()
    bool bStopWhenAbilityEnds;
    
public:
    UTIPlayMontageAndWaitTask();

    UFUNCTION(BlueprintCallable)
    static UTIPlayMontageAndWaitTask* PlayMontageAndWaitForEvent(UGameplayAbility* OwningAbility, FName TaskInstanceName, UAnimMontage* NewMontageToPlay, FGameplayTagContainer NewEventTags, float NewRate, FName NewStartSection, bool NewBStopWhenAbilityEnds, float NewAnimRootMotionTranslationScale);
    
};
