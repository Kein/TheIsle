#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityDamaging.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilitySparringFlip.generated.h"

class ATIDinosaurBase;
class UAbilityTask_WaitInputRelease;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringFlip : public UTIGameplayAbilityDamaging {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName BalanceAttributeRowNormal;
    
    UPROPERTY(EditDefaultsOnly)
    FName BalanceAttributeRowKnockdown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MinimumActivationDelayWhenPushing;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FlipAngle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATIDinosaurBase* PartnerDinosaur;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ForwardFlipSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EndDelay;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsUsingRam;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackForward;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bAttackRight;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsBlocked;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bShouldPush;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsPushingOnActivation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UAbilityTask_WaitInputRelease* InputReleaseTask;
    
public:
    UTIGameplayAbilitySparringFlip();

    UFUNCTION()
    void FinishRam();
    
    UFUNCTION()
    void FinishFlip();
    
    UFUNCTION()
    void BeginRam(float AmountOfTimeHeld);
    
    UFUNCTION()
    void BeginFlip();
    
};
