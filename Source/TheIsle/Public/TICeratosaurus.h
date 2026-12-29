#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "ETIFoodType.h"
#include "Engine/TimerHandle.h"
#include "TICeratosaurus.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATICeratosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float ChuffingDamageTakenMultiplier;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MouthOpenTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float MouthOpenDurationOnBite;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    float BacterialBite;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BacterialBiteCost;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffCheckActivationDelay;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffCheckDeactivationDelay;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffBodyCheckDistance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffAroundBodyCheckDistance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffMinimumCorpseUndisturbedTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChuffDefenseBuffDuration;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    bool bIsChuffDefenseBuffActive;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ManualVomitCooldownTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MinSecondsBetweenCorpseRots;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<ETIFoodType> ChuffingIgnoredTypes;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle ChuffHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle DefenseBuffHandle;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle SpeedUpdateHandle;
    
public:
    ATICeratosaurus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateSpeeds();
    
    UFUNCTION(BlueprintCallable)
    void TryToChuff();
    
public:
    UFUNCTION()
    void StartIsInMainCooldown();
    
    UFUNCTION(BlueprintCallable)
    void SetMouthOpenDurationOnBite(float Duration);
    
    UFUNCTION(BlueprintCallable)
    void SetMouthOpen(bool bIsOpen);
    
    UFUNCTION()
    void SetIsChuffing(bool bNewIschuffing);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerTryToApplyBacterialBite(ATICharacterBase* Target, float MouthOpenDuration);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendToServerCorpseInfo(ATICharacterBase* TargetActor);
    
    UFUNCTION()
    void ResetIsInMainCooldown();
    
    UFUNCTION()
    void ResertVomitStageStacks();
    
    UFUNCTION(BlueprintPure)
    bool IsMouthOpen();
    
    UFUNCTION()
    bool IsInMainVomitCooldown();
    
    UFUNCTION()
    void IncreaseAndStartVomitStageStacks();
    
    UFUNCTION()
    int32 GetVomitStackValue();
    
    UFUNCTION(BlueprintPure)
    float GetMouthOpenTime();
    
    UFUNCTION(BlueprintPure)
    float GetMouthOpenDurationOnBite();
    
protected:
    UFUNCTION(BlueprintCallable)
    void DeactivateDefenseBuff();
    
public:
    UFUNCTION(BlueprintCallable)
    bool ConsumeBacterialBite();
    
};
