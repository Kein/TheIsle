#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilitySalt.generated.h"

class ATICharacterBase;
class UAnimMontage;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilitySalt : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitRevertEffect;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* MontageToPlayTo;
    
    UPROPERTY(VisibleAnywhere)
    UAnimMontage* MontageToPlayFrom;
    
    UPROPERTY(VisibleAnywhere)
    ATICharacterBase* OwnerCharacter;
    
    UPROPERTY(VisibleAnywhere)
    bool bCompletedAbility;
    
public:
    UTIGameplayAbilitySalt();

protected:
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void HeldTick();
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void FireSurfaceTrace() const;
    
};
