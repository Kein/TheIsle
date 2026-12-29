#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurMovementComponent.h"
#include "Engine/TimerHandle.h"
#include "TIChargingDinosaurMovementComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIChargingDinosaurMovementComponent : public UTIDinosaurMovementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RotationRateCharging;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChargingAccelerationRate;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ChargingSpeedMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SpecialChargingSpeedMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bChargeOverrideRotationRate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SelfStaggerDuration;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    bool bIsCharging;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsStaggeredAfterCharge;
    
    UPROPERTY(BlueprintReadOnly)
    FTimerHandle SelfStaggerHandle;
    
public:
    UTIChargingDinosaurMovementComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetCharging(bool bNewIsCharging);
    
    UFUNCTION(BlueprintPure)
    bool IsCharging() const;
    
    UFUNCTION(BlueprintPure)
    float GetChargeSpeed() const;
    
    UFUNCTION(BlueprintCallable)
    void FinishChargeSelfStagger();
    
    UFUNCTION(BlueprintCallable)
    void BeginChargeSelfStagger();
    
};
