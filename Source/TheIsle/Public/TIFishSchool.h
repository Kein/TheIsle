#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "ESchoolType.h"
#include "TIFishSchoolWaterBounds.h"
#include "Engine/TimerHandle.h"
#include "TIFishSchool.generated.h"

class ATIAIWorldSpawner;
class ATICharacterBase;
class ATIGoreBase;
class ATIWater;
class UBoxComponent;
class UDataTable;
class UGameplayAbility;
class UNiagaraComponent;
class UNiagaraSystem;
class USceneComponent;
class USoundCue;
class USplineComponent;
class UTIFishSchoolParticleCallback;

UCLASS()
class THEISLE_API ATIFishSchool : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY()
    ATIAIWorldSpawner* WorldAISpawner;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<ATIGoreBase> FishToSpawn;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bScaleCaughtFishToCharacter;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 FishAmount;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FishScaleMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FishScaleMax;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FishDetectionDistance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float StandardMoveSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bHasShadow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ESchoolType SchoolType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    UDataTable* SchoolDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName ClassName;
    
    UPROPERTY(BlueprintReadOnly)
    FVector WaterSurface;
    
    UPROPERTY(ReplicatedUsing=OnRep_WaterBody)
    ATIWater* Waterbody;
    
    UPROPERTY(EditAnywhere)
    float StaleSurfaceTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bFollowSpline;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    USceneComponent* SplineAttractor;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    USplineComponent* Spline;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_SchoolWaterBounds)
    FTIFishSchoolWaterBounds SchoolWaterBounds;
    
    UPROPERTY(Transient)
    TObjectPtr<UTIFishSchoolParticleCallback> ParticleCallback;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    UNiagaraComponent* FishParticleComponent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UNiagaraSystem* FishParticlesSystem;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UNiagaraSystem* SplashParticles;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundCue* SplashSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    USoundCue* FishCaughtSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SplashEffectRadius;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float JumpVelocityLength;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayAbility> Ability;
    
protected:
    UPROPERTY(Instanced)
    UNiagaraComponent* SplashEffects;
    
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced)
    UBoxComponent* BiteBox;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector SchoolLeaderPosition;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector AvoidancePosition;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinXBounds;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MaxXBounds;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinYBounds;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MaxYBounds;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MinZBounds;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MaxZBounds;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float NonDynamicVertexAnimSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float VertexAnimIntensity;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DynamicVertexAnimSpeedMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DynamicVertexAnimSpeedMax;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bAllowDynamicSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float Speed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float DesiredSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Acceleration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Deceleration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SlowLength;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FastLength;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LengthRandomness;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MoveSpeedMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MoveSpeedMax;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SplineAttractorSmoothingSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float AnimScale;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float DesiredAnimScale;
    
    UPROPERTY(BlueprintReadOnly)
    float SplinePosition;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SplineSpeedMin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SplineSpeedMax;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SplineMoveSpeed;
    
    UPROPERTY(BlueprintReadOnly)
    FTransform SwimBoxTransform;
    
private:
    UPROPERTY()
    bool bDynamicSpeedingUp;
    
    UPROPERTY()
    FTimerHandle SpeedTimeHandler;
    
    UPROPERTY()
    float RandomSpeedTimer;
    
    UPROPERTY()
    float AdjustDeltaX;
    
    UPROPERTY()
    float AdjustDeltaY;
    
    UPROPERTY()
    float AdjustDeltaZ;
    
public:
    ATIFishSchool(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION()
    virtual void SetupSwimmingBounds();
    
    UFUNCTION()
    virtual void SetupFishConfiguration();
    
public:
    UFUNCTION(BlueprintCallable)
    void ServerAttemptBite(ATICharacterBase* Character);
    
private:
    UFUNCTION()
    void RefreshFishParticleVisibility();
    
    UFUNCTION()
    void OnRep_WaterBody();
    
    UFUNCTION()
    void OnRep_SchoolWaterBounds();
    
public:
    UFUNCTION()
    virtual void Init();
    
    UFUNCTION(BlueprintCallable)
    void Event_ResetSystem();
    
    UFUNCTION(BlueprintImplementableEvent)
    void CompletedFishInit();
    
protected:
    UFUNCTION(Client, Unreliable)
    void ClientGotFish(ATICharacterBase* Character);
    
private:
    UFUNCTION()
    void AdjustSpeedDynamically();
    
    UFUNCTION()
    void AdjustSpeed(float DeltaTime);
    
    UFUNCTION()
    void AdjustFishLeaderLocation(FVector AdjustVector);
    
};
