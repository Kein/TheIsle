#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurMovementComponent.h"
#include "Engine/TimerHandle.h"
#include "TIDivingDinosaurMovementComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIDivingDinosaurMovementComponent : public UTIDinosaurMovementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanBreach: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanWaterLatch: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bUseDelayedDive: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bAutoWaterLatch: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bUseIdleBuoyancy: 1;
    
    UPROPERTY(EditDefaultsOnly)
    float DiveDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float DiveDownDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float DiveDepthScale;
    
    UPROPERTY(EditDefaultsOnly)
    float DiveMinimumDepth;
    
    UPROPERTY(EditDefaultsOnly)
    float LatchReleaseDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float LatchReleaseForwardDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float LatchReleaseUpStrength;
    
    UPROPERTY(EditDefaultsOnly)
    float LatchReleaseDelay;
    
    UPROPERTY(EditDefaultsOnly)
    bool bUseStationaryWaterLatchRelease;
    
protected:
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsWaterLatching: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsDiving: 1;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    uint8 bIsReleasingWaterLatch: 1;
    
    UPROPERTY(BlueprintReadWrite)
    float DiveStartTime;
    
    UPROPERTY(BlueprintReadWrite)
    float WaterLatchReleaseTime;
    
    UPROPERTY(EditDefaultsOnly)
    float MaximumBreachHeight;
    
    UPROPERTY(EditDefaultsOnly)
    float MaximumBreachHeightBoost;
    
    UPROPERTY(EditDefaultsOnly)
    bool bIsDiveBoostActive;
    
    UPROPERTY(EditDefaultsOnly)
    FTimerHandle BoostHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float BoostDuration;
    
    UPROPERTY(EditDefaultsOnly)
    float BoostMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float SurfaceSpeedMultiplier;
    
    UPROPERTY(EditDefaultsOnly)
    float UnderwaterIdleStartTime;
    
    UPROPERTY(EditDefaultsOnly)
    float BuoyancyActivationDelay;
    
public:
    UTIDivingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    virtual void TryToWaterLatch();
    
    UFUNCTION(BlueprintCallable)
    void SetIsWaterLatching(bool bNewWaterLatching);
    
    UFUNCTION(BlueprintCallable)
    void SetIsDiving(bool bNewDiving);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetReleasingWaterLatch(bool bNewIsReleasingWaterLatch);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetIsWaterLatching(bool bNewIsWaterLatching);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetIsDiving(bool bNewIsDiving);
    
public:
    UFUNCTION(BlueprintPure)
    bool IsWaterLatching() const;
    
    UFUNCTION(BlueprintPure)
    bool IsReleasingWaterLatch() const;
    
    UFUNCTION(BlueprintPure)
    bool IsDiving() const;
    
    UFUNCTION(BlueprintPure)
    float GetBuoyancySpeed(float Pitch) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishBoost();
    
};
