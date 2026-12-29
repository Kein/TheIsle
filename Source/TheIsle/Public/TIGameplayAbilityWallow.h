#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Engine/TimerHandle.h"
#include "GameplayTagContainer.h"
#include "Abilities/GameplayAbilityTypes.h"
#include "TIGameplayAbilityWallow.generated.h"

class ATICharacterBase;
class ATIDinosaurBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityWallow : public UTIGameplayAbilityInteractionBase {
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
    float ActualHealth;
    
    UPROPERTY(VisibleAnywhere)
    float MaskHeldTime;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle HeldTimerHandler;
    
    UPROPERTY(VisibleAnywhere)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerDino;
    
    UPROPERTY(VisibleAnywhere)
    FGameplayTagContainer WallowStartContainer;
    
    UPROPERTY(VisibleAnywhere)
    FGameplayTagContainer MyAbilityContainer;
    
public:
    UTIGameplayAbilityWallow();

protected:
    UFUNCTION(BlueprintCallable)
    void OnRemoveWallowStartTag();
    
    UFUNCTION(BlueprintCallable)
    void OnInsertWallowInterruptTag();
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnFinishAbility(FGameplayEventData EventData);
    
    UFUNCTION(BlueprintCallable)
    void OnAbilityBlendOut();
    
    UFUNCTION(BlueprintCallable)
    void HeldTick();
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void FireSurfaceTrace() const;
    
    UFUNCTION(BlueprintCallable)
    void CallCancelAbility();
    
};
