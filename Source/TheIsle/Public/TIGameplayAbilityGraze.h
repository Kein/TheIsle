#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityGraze.generated.h"

class AActor;
class ATIDinosaurBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityGraze : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> GrazeAbilityGameplayEffect;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY()
    UAnimMontage* AnimToPlay;
    
    UPROPERTY()
    UAnimMontage* AnimToPlayFrom;
    
public:
    UTIGameplayAbilityGraze();

protected:
    UFUNCTION(BlueprintCallable)
    void WaitToEnd();
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleasedEnd(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
    UFUNCTION(BlueprintCallable)
    void Graze();
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void FireTypeTrace() const;
    
    UFUNCTION(BlueprintCallable)
    void AbilityWaitGrazeEventReceived();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
