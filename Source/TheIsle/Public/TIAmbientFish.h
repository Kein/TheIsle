#pragma once
#include "CoreMinimal.h"
#include "TIFishSchool.h"
#include "TIAmbientFish.generated.h"

class UArrowComponent;
class UStaticMesh;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIAmbientFish : public ATIFishSchool {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UArrowComponent> FacingArrow;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> AmbientFishMesh;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UStaticMesh> FishMeshAsset;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FVector CatchBoxExtent;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CruiseSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeDisengageDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float AccelerationRate;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SwimTurnResponsiveness;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeAccelerationMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeTurnResponsiveness;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BurstTurnResponsiveness;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeImmediateSpeedFraction;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstRampUpTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstDurationMin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstDurationMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstDistanceMin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstDistanceMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float DashFatiguePerBurst;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinFleeSpeedMultiplierAtMaxFatigue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinBurstSpeedMultiplierAtMaxFatigue;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeSpeedResetDelay;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float AlertCruiseSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float WanderRadius;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeSearchRadius;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float PlayerAvoidDistance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PlayerInterestDistance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PlayerApproachBias;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PlayerOrbitDistanceMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float PlayerOrbitDistanceMax;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelevanceDistance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DespawnDelaySeconds;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumWaterDepth;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SurfaceClearance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FloorClearance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ReachTargetDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RepathIntervalMin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RepathIntervalMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeRepathIntervalMin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeRepathIntervalMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstRepathIntervalMin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FleeBurstRepathIntervalMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float StalledMovementRepathDelay;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ArrivalSlowdownDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinimumCruiseSpeedMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float TurnSpeedReductionMin;
    
    UPROPERTY(EditDefaultsOnly)
    float CruiseSpeedVariation;
    
    UPROPERTY(EditDefaultsOnly)
    float MaximumVisualBankAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FRotator MeshRotationOffset;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientMovementSmoothingSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientRotationSmoothingSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientVelocitySmoothingSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientPredictionLeadTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientMaxPredictionTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientSnapDistance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ClientInterpolationBackTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelevantNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float IdleNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FleeingNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelevantMinNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float IdleMinNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FleeingMinNetUpdateFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelevantServerTickInterval;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float IdleServerTickInterval;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FleeingServerTickInterval;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelevantThreatScanInterval;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float IdleThreatScanInterval;
    
public:
    ATIAmbientFish(const FObjectInitializer& ObjectInitializer);

};
