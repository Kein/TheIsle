#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "EMendysState.h"
#include "TIMendysPlant.generated.h"

class ATICharacterBase;
class ATIEdiblePlant;
class USceneComponent;

UCLASS()
class THEISLE_API ATIMendysPlant : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(Instanced)
    TObjectPtr<USceneComponent> DefaultSceneRoot;
    
protected:
    UPROPERTY(EditAnywhere)
    float TreatmentRadius;
    
    UPROPERTY(EditAnywhere)
    float ActivationSeconds;
    
    UPROPERTY(EditAnywhere)
    float FirstTendrilSeconds;
    
    UPROPERTY(EditAnywhere)
    float NextTendrilSeconds;
    
    UPROPERTY(EditAnywhere)
    int32 MaxTendrils;
    
    UPROPERTY(EditAnywhere)
    float SpeedPenaltyPerTendril;
    
    UPROPERTY(EditAnywhere)
    float HealRatePercentPerSecondPerTendril;
    
    UPROPERTY(EditAnywhere)
    float TreatmentRampSeconds;
    
    UPROPERTY(EditAnywhere)
    float HealingCapacity;
    
    UPROPERTY(EditAnywhere)
    float WarningHealedAmount;
    
    UPROPERTY(EditAnywhere)
    float BudgetWindowSeconds;
    
    UPROPERTY(EditAnywhere)
    float BudgetMaxHealthFraction;
    
    UPROPERTY(EditAnywhere)
    float BudgetMissingHealthFraction;
    
    UPROPERTY(EditAnywhere)
    float BleedRelief;
    
    UPROPERTY(EditAnywhere)
    float BloodDrainPerSecondPerTendril;
    
    UPROPERTY(EditAnywhere)
    float MaxVitality;
    
    UPROPERTY(EditAnywhere)
    float RecoveryWaitSeconds;
    
    UPROPERTY(EditAnywhere)
    float RecoverySeconds;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATICharacterBase> ReferenceWeightClass;
    
    UPROPERTY(EditAnywhere)
    float TendrilPinWeightFraction;
    
    UPROPERTY(EditAnywhere)
    float TendrilSeverRadius;
    
    UPROPERTY(EditAnywhere)
    float PinReleaseRecoverySeconds;
    
    UPROPERTY(EditAnywhere)
    float FeedingRadius;
    
    UPROPERTY(EditAnywhere)
    float FeedFoodValuePerSecond;
    
    UPROPERTY(EditAnywhere)
    float FoodValuePerCormModule;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIEdiblePlant> CormModuleClass;
    
    UPROPERTY(EditAnywhere)
    int32 MaxCormModules;
    
    UPROPERTY(EditAnywhere)
    float CormWitherSeconds;
    
    UPROPERTY(EditAnywhere)
    float CormRingMinRadius;
    
    UPROPERTY(EditAnywhere)
    float CormRingMaxRadius;
    
    UPROPERTY(EditAnywhere)
    float CormMinSpacing;
    
    UPROPERTY(EditAnywhere)
    float CormMaxSlopeDegrees;
    
    UPROPERTY(EditAnywhere)
    float CormClearanceRadius;
    
    UPROPERTY(EditAnywhere)
    int32 CormSpawnAttempts;
    
    UPROPERTY(EditAnywhere)
    float UpdateInterval;
    
    UPROPERTY(ReplicatedUsing=OnRep_MendysState)
    EMendysState MendysState;
    
    UPROPERTY(Replicated)
    TObjectPtr<ATICharacterBase> TendrilTarget;
    
    UPROPERTY(ReplicatedUsing=OnRep_TendrilSockets)
    TArray<FName> TendrilSockets;
    
    UPROPERTY(ReplicatedUsing=OnRep_BlossomsRed)
    bool bBlossomsRed;
    
    UPROPERTY(ReplicatedUsing=OnRep_FeedingCorpse)
    TObjectPtr<ATICharacterBase> FeedingCorpse;
    
public:
    ATIMendysPlant(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool SeverTendrilNearLocation(const FVector& HitLocation);
    
protected:
    UFUNCTION()
    void OnRep_TendrilSockets();
    
    UFUNCTION()
    void OnRep_MendysState();
    
    UFUNCTION()
    void OnRep_FeedingCorpse();
    
    UFUNCTION()
    void OnRep_BlossomsRed();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnMendysTendrilsChanged();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnMendysStateChanged();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnMendysFeedingChanged();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnMendysBlossomsChanged();
    
public:
    UFUNCTION(BlueprintPure)
    bool IsPinningTarget() const;
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetTendrilTarget() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FName> GetTendrilSockets() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetTendrilCount() const;
    
    UFUNCTION(BlueprintPure)
    EMendysState GetMendysState() const;
    
    UFUNCTION(BlueprintPure)
    float GetHealedThisCycle() const;
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetFeedingCorpse() const;
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void BreakTendril(int32 TendrilIndex);
    
    UFUNCTION(BlueprintPure)
    bool AreBlossomsRed() const;
    
};
