#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilitySwallow.generated.h"

class AActor;
class ATICharacterBase;
class ATIDinosaurBase;
class ATIGoreBase;
class UAbilityTask_PlayMontageAndWait;
class UAbilityTask_WaitDelay;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilitySwallow : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> TargetAbilityGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> SwallowEatGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> DrinkGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> HealthGameplayEffect;
    
    UPROPERTY(VisibleAnywhere)
    ATIGoreBase* DraggedMeat;
    
    UPROPERTY(VisibleAnywhere)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerDino;
    
    UPROPERTY(VisibleAnywhere)
    bool bSwallowPieceInterrupted;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* AnimToPlayTo;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* AnimToPlayFrom;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_PlayMontageAndWait* SwallowMontageTask;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitDelay* DelayTask;
    
    UPROPERTY(VisibleAnywhere)
    bool bAlreadySwallowed;
    
public:
    UTIGameplayAbilitySwallow();

protected:
    UFUNCTION(BlueprintCallable)
    void SwallowPickable(ATIGoreBase* Meat);
    
    UFUNCTION(BlueprintCallable)
    void SwallowCorpse();
    
    UFUNCTION()
    void StartSwallowPickableAnimation();
    
    UFUNCTION(BlueprintCallable)
    void OnFinishAbility();
    
    UFUNCTION(BlueprintCallable)
    void MainSwallowLogic();
    
    UFUNCTION()
    void ForceVomitWaitEvent();
    
    UFUNCTION(BlueprintCallable)
    void AbilityWaitEatEventReceived();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
