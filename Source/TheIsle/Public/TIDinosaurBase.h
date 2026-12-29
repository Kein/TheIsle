#pragma once
#include "CoreMinimal.h"
#include "TICharacterBase.h"
#include "TIScentable.h"
#include "Engine/TimerHandle.h"
#include "EligiblePrimeElder.h"
#include "NutrientsValues.h"
#include "TIEgg.h"
#include "ETIEggType.h"
#include "Templates/SubclassOf.h"
#include "ENutrientType.h"
#include "Engine/HitResult.h"
#include "ETIFoodType.h"
#include "GrowthMontages.h"
#include "TIDinosaurBase.generated.h"

class AActor;
class ATIAIWorldEventBase;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIEdibleSpawner;
class ATIFishSchool;
class ATIGoreBase;
class ATIInteractableActorBase;
class ATINest;
class ATIScentEffectManager;
class UAnimMontage;
class UAnimSequence;
class UBlendSpace;
class UCurveFloat;
class UCurveVector;
class UMaterialInterface;
class UPrimitiveComponent;
class USphereComponent;
class UTIDinosaurAssets;
class UTIDinosaurMovementComponent;
class UWorld;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FFootprintToggle);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FGrowthNowAdult);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FMutationAlert, int32, Index);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FSpearingEvent);

UCLASS(Abstract)
class THEISLE_API ATIDinosaurBase : public ATICharacterBase, public ITIScentable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 FatherId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MotherId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString IdPrefix;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    TArray<int32> AncestorIds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UTIDinosaurAssets* DinosaurAssets;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveFloat* VisualGrowthCurve;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 AbilityCharges;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 MaxAbilityCharges;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bIndividualChargeRegeneration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float AbilityChargeRechargeRate;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle AbilityChargeRegenerationHandle;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIDinosaurMovementComponent* DinosaurMovement;
    
    UPROPERTY(BlueprintReadOnly, Replicated, Transient, VisibleAnywhere)
    bool bIsSliding;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* HorizontalCameraYawOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* DownwardsCameraYawOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* UpwardsCameraYawOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* Up45CameraYawOffset;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* HorizontalCameraYawOffsetZoomed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* DownwardsCameraYawOffsetZoomed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* UpwardsCameraYawOffsetZoomed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UCurveVector* Up45CameraYawOffsetZoomed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookBaseOffsetX;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookBaseOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookSideOffsetX;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookBackOffsetX;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookBackOffsetY;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LookBackOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrouchCameraOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CrouchCameraSmoothingTime;
    
    UPROPERTY(BlueprintReadOnly)
    float CurrentCrouchCameraOffsetZ;
    
    UPROPERTY(Transient)
    float CrouchCameraOffsetVelocityZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SidewaysOffsetSideSwitchSpeed;
    
    UPROPERTY(BlueprintReadOnly)
    float SidewaysOffsetMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float DesiredCameraDistance;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float CurrentCameraDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float ZoomingInterpSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraArmLengthInterpSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraRotationInterpSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float InteractionCameraSmoothGraceSeconds;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
    float ZoomSteps;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
    float CameraZoomInDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float LeftRightOffsetAmount;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
    float CameraLockOffsetClamp;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraLockRecenterSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CameraRestingOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CameraRestingOffsetInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CameraRestingOffsetTarget;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CameraRestingOffsetAlpha;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
    float MinCameraDistance;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite)
    float MaxCameraDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraOffsetZ;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraZoomedInForward;
    
    UPROPERTY(EditDefaultsOnly)
    float CameraZoomedInUp;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bForceMinCameraDistance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bReplicateCameraZoom;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    uint8 ReplicatedZoomLevel;
    
    UPROPERTY(Transient)
    float LastInteractionCameraSmoothTime;
    
    UPROPERTY(Transient)
    bool bInteractionCameraSmoothActive;
    
    UPROPERTY(Transient)
    bool bInteractionInputActiveLastFrame;
    
    UPROPERTY(Transient)
    bool bPlayerLookInputActive;
    
    UPROPERTY(Transient)
    bool bInteractionSmoothSuppressedByLook;
    
public:
    UPROPERTY(BlueprintAssignable)
    FGrowthNowAdult OnGrowthAdult;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bUpdateAttributeFromTick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bHasSubadultStage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bHasElderStage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName SizeStyleName;
    
    UPROPERTY(BlueprintAssignable)
    FMutationAlert MutationAlertDelegate;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_AgeAfterFullGrowthMinutes)
    float AgeAfterFullGrowthMinutes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FEligiblePrimeElder EligiblePrimeElderData;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere, ReplicatedUsing=OnRep_Growth, meta=(AllowPrivateAccess=true))
    float Growth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GrowthAmount;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float HatchlingGrowthTimeMinutes;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float JuvenileGrowthTimeMinutes;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float SubadultGrowthTimeMinutes;
    
    UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    float AdultGrowthTimeMinutes;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    uint8 bSpawnAsAdult: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    uint8 bIsGrowthPaused: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsFromNestingGround: 1;
    
    UPROPERTY(BlueprintReadWrite)
    float NextGrowthTick;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName HatchlingMorphTarget;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName JuvenileMorphTarget;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName SubadultMorphTarget;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName ElderMorphTarget;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName FemaleMorphTarget;
    
public:
    UPROPERTY(BlueprintAssignable)
    FSpearingEvent OnSpearingSuccessful;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    bool bIsAttackingBackwards;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bIsSparOnCooldown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SparChargeCooldown;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SparRechargeRate;
    
    UPROPERTY(BlueprintReadOnly)
    FTimerHandle SparCooldownHandle;
    
    UPROPERTY(BlueprintReadOnly)
    FTimerHandle SparRechargeHandle;
    
    UPROPERTY(BlueprintReadOnly)
    float StaminaRegenSparPushWalk;
    
    UPROPERTY(BlueprintReadOnly)
    float StaminaRegenSparPushTrot;
    
    UPROPERTY(BlueprintReadOnly)
    float StaminaRegenSparPushSprint;
    
    UPROPERTY(BlueprintReadOnly)
    FName BlockStaminaCostBalanceName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bHasUnderwaterVocals: 1;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName BiteTraceStartBone;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName BiteTraceEndBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TArray<float> BiteTraceTimes;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BiteTraceLength;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BiteTraceSphereRadius;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BiteTraceAngleLimit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BiteTraceDownwardsAngleLimit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bDrawBiteDebug;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSoftObjectPtr<UMaterialInterface> NightVisionPostProcessMaterial;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftObjectPtr<UMaterialInterface> UnderwaterNightVisionPostProcessMaterial;
    
    UPROPERTY(Replicated)
    int32 MendysBloomStacks;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    FNutrientsValues NutrientsStruct;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DietGrowthFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FTimerHandle VomitTimerHandler;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float HatchlingNutrientSourceGrowth;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    int32 CourtedDinosaurId;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FString CourtedDinosaurName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CourtingResetDelay;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle CourtingResetHandle;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TArray<FTIEgg> Eggs;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FTimerHandle EggGestationHandle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 EggClutchSize;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ETIEggType EggType;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggGestationCost;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggGestationTime;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<ATIDinosaurBase> AIRequestedFeedTarget;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggIncubationTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggIncubationTimeMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bBuildOnNest;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NestManagementTurnAngle;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    ATINest* Nest;
    
public:
    UPROPERTY(VisibleAnywhere)
    float CurrentScentRadius;
    
    UPROPERTY(BlueprintAssignable)
    FFootprintToggle OnFootprintScentToggled;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FootprintScentFrequency;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CorpseScentRangeMultiplier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NestScentRangeMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bIsInScentablePack;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle PackScentHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float PackScentUpdateRate;
    
    UPROPERTY(VisibleAnywhere)
    ATIScentEffectManager* FootprintEffectManager;
    
    UPROPERTY(VisibleAnywhere)
    ATIScentEffectManager* TrackedFootprintEffectManager;
    
    UPROPERTY(VisibleAnywhere)
    ATIScentEffectManager* BloodEffectManager;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    bool bIsScenting;
    
    UPROPERTY(EditAnywhere)
    bool bIsScavenger;
    
public:
    UPROPERTY(EditAnywhere)
    bool bIsBaby;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<ATICharacterBase> BabySpawnClass;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    bool bEnableClientMeshCollision;
    
    UPROPERTY(EditDefaultsOnly)
    float ClientMeshCollisionRangeMultiplier;
    
    UPROPERTY(Instanced, Transient, VisibleAnywhere)
    TObjectPtr<USphereComponent> ClientMeshCollisionProximity;
    
    UPROPERTY(Transient)
    TSet<TObjectPtr<ATIDinosaurBase>> ClientMeshCollisionOverlaps;
    
    UPROPERTY(Transient)
    bool bClientMeshCollisionActive;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bSpawnNearAbundantFood;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    ATIEdibleSpawner* PlayerMigrationZone;
    
    UPROPERTY()
    ATIEdibleSpawner* PreviousPlayerMigrationZone;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bZoneInheritedFromGroup;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bCurrentZoneIsSpeciesOverride;
    
    ATIDinosaurBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    bool UseSparCharge(float StaminaCost, float Multiplier);
    
protected:
    UFUNCTION(BlueprintCallable)
    void UpdatePackScent();
    
public:
    UFUNCTION()
    void UpdateMalnutritionDebuffs();
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void UpdateDefensePower();
    
public:
    UFUNCTION(BlueprintCallable)
    void UpdateCameraLock(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void UpdateAttributeBaseValues(float PreviousGrowth, bool bComesFromResetAttributes);
    
    UFUNCTION(BlueprintCallable)
    bool TryConsumeAbilityCharge();
    
private:
    UFUNCTION()
    void TryAssignFirstPlayerMigration();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void TickGrowth();
    
    UFUNCTION(BlueprintCallable)
    void StartRoarResetTimer();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SpawnEggGore(FTIEgg CurrentEggInfo, TSubclassOf<ATIGoreBase> EggClass);
    
    UFUNCTION(BlueprintPure)
    bool SpawnAsAdult() const;
    
    UFUNCTION(BlueprintPure)
    float ShouldBuildOnNest();
    
    UFUNCTION(BlueprintCallable)
    void SetSparCharges(float NewSparCharges);
    
    UFUNCTION()
    void SetServerLastNutrientEaten(ENutrientType NutrientType, float NutrientValue);
    
    UFUNCTION(BlueprintCallable)
    void SetScenting(bool bNewScenting);
    
    UFUNCTION(BlueprintCallable)
    void SetRestingCamera(bool bIsResting, float InterpSpeed);
    
    UFUNCTION()
    void SetPlayerMigrationZone(ATIEdibleSpawner* NewZone, bool bFromGroup, bool bIsSpeciesOverride);
    
    UFUNCTION(BlueprintCallable)
    void SetNutrientsStruct(FNutrientsValues NewStruct, bool bForceReplication);
    
    UFUNCTION(BlueprintCallable, meta=(DisplayName="SetVisitedPatrolZones"))
    void SetNumberOfPrimeCondition6();
    
    UFUNCTION(BlueprintCallable, meta=(DisplayName="SetVisitedMigtationZones"))
    void SetNumberOfPrimeCondition5();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetNest(ATINest* NewNest);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxSparCharges(float NewMaxSparCharges);
    
    UFUNCTION()
    void SetJustInitiatedVariable();
    
    UFUNCTION(BlueprintCallable)
    void SetIsSliding(bool bNewIsSliding);
    
    UFUNCTION(BlueprintCallable)
    void SetIsInScentablePack(bool bNewScentablePack);
    
    UFUNCTION(BlueprintCallable)
    void SetIsFromNestingGround(bool bNewIsFromNestingGround);
    
    UFUNCTION(BlueprintCallable)
    void SetGrowth(float NewGrowth);
    
    UFUNCTION(BlueprintCallable)
    void SetForceMinCameraDistance(bool bNewForceMinCameraDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetEligiblePrimeElderData(FEligiblePrimeElder NewData, bool bLogChanges);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetDefensePower(float NewDefensePower);
    
protected:
    UFUNCTION()
    void SetCustomCollisionsByGrowth();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetCourtedDinosaurName(const FString& bNewCourtedDinosaurName);
    
    UFUNCTION(BlueprintCallable)
    void SetCourtedDinosaurId(int32 bNewCourtedDinosaurId, bool bStartResetTimer);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void SetClassToSpawnClientSide(UClass* ClassToPass);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetAttackPower(float NewAttackPower);
    
    UFUNCTION(BlueprintCallable)
    void SetAttackingBackwards(bool bNewIsAttackingBackwards);
    
    UFUNCTION()
    void SetAncestorIds(TArray<int32> NewAncestorIds);
    
    UFUNCTION(BlueprintCallable)
    void SetAgeAfterFullGrowthMinutes(float NewAgeMinutes);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetReplicatedZoomLevel(uint8 NewZoomLevel);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetPrimeEligible(bool bNewEligible);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetAgeAfterFullGrowthMinutes(float NewAgeMinutes);
    
    UFUNCTION(BlueprintCallable)
    void ResetRoarFrequency();
    
    UFUNCTION(BlueprintCallable)
    void ResetEgg(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void ResetCourtship();
    
protected:
    UFUNCTION(BlueprintCallable)
    void RegenerateAbilityCharge();
    
    UFUNCTION(BlueprintCallable)
    void RechargeSparCharge();
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void PrepareForElderReplication();
    
protected:
    UFUNCTION()
    virtual void OnRep_Growth(float PreviousGrowth);
    
    UFUNCTION()
    void OnRep_AgeAfterFullGrowthMinutes();
    
public:
    UFUNCTION()
    void OnEnteredPlayerMigrationZone();
    
protected:
    UFUNCTION()
    void OnClientMeshCollisionProximityEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnClientMeshCollisionProximityBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
public:
    UFUNCTION(BlueprintCallable)
    void LoadEggs(TArray<FTIEgg>& NewEggs);
    
    UFUNCTION(BlueprintPure)
    bool IsSliding();
    
    UFUNCTION(BlueprintPure)
    bool IsScenting();
    
    UFUNCTION(BlueprintPure)
    bool IsQuadruped();
    
    UFUNCTION(BlueprintPure)
    bool IsPlantInMyActiveMigration(ATIEdiblePlant* Plant) const;
    
    UFUNCTION(BlueprintPure)
    bool IsOnNest() const;
    
    UFUNCTION()
    bool IsOnDiet(ETIFoodType& FoodTypeToCheck);
    
    UFUNCTION(BlueprintPure)
    bool IsMyActiveMigrationZone(ATIEdibleSpawner* Zone) const;
    
    UFUNCTION(BlueprintPure)
    bool IsInScentablePack();
    
    UFUNCTION(BlueprintPure)
    bool IsInfertile() const;
    
    UFUNCTION(BlueprintPure)
    bool IsGrowthPaused() const;
    
    UFUNCTION(BlueprintPure)
    bool IsFamilyMember(ATIDinosaurBase* Dinosaur);
    
    UFUNCTION(BlueprintPure)
    bool IsFacingNest() const;
    
    UFUNCTION(BlueprintPure)
    bool IsCeratopsian();
    
    UFUNCTION(BlueprintPure)
    bool IsBlocking();
    
    UFUNCTION(BlueprintPure)
    bool IsAttackingBackwards(FVector AttackerLocation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void HitScavengerParticles(ATIAIWorldEventBase* AIHittableEvent);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void HitInteractableActor(ATIInteractableActorBase* Interactable, UPrimitiveComponent* InstancedMesh);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void HitFishSchool(ATIFishSchool* FishSchool);
    
    UFUNCTION(BlueprintPure)
    bool HasUnderwaterVocals() const;
    
    UFUNCTION(BlueprintPure)
    float GetVisualGrowth() const;
    
    UFUNCTION(BlueprintPure)
    ATIScentEffectManager* GetTrackedFootprintEffectManager();
    
    UFUNCTION(BlueprintPure)
    virtual float GetSpecialGauge();
    
    UFUNCTION(BlueprintPure)
    float GetSparCharges() const;
    
    UFUNCTION(BlueprintPure)
    float GetRoarFrequencyValue();
    
    UFUNCTION(BlueprintPure)
    uint8 GetReplicatedZoomLevel();
    
    UFUNCTION(BlueprintPure)
    float GetProgressToNextVisualGrowthStage() const;
    
    UFUNCTION(BlueprintPure)
    float GetProgressToNextGrowthStage() const;
    
    UFUNCTION(BlueprintPure)
    UAnimSequence* GetPreviousGrowthBasedSequence(UAnimSequence* Hatchling, UAnimSequence* Juvenile, UAnimSequence* Subadult, UAnimSequence* Adult, UAnimSequence* Elder) const;
    
    UFUNCTION(BlueprintPure)
    UAnimMontage* GetPreviousGrowthBasedMontage(const FGrowthMontages& GrowthMontages) const;
    
    UFUNCTION(BlueprintPure)
    UBlendSpace* GetPreviousGrowthBasedBlendSpace(UBlendSpace* Hatchling, UBlendSpace* Juvenile, UBlendSpace* Subadult, UBlendSpace* Adult, UBlendSpace* Elder) const;
    
    UFUNCTION(BlueprintPure)
    void GetNutrientValues(float& ReturnBonesValue, float& ReturnCannibalValue, float& ReturnMagyValue, float& ReturnRottenValue, float& ReturnMushroomValue);
    
protected:
    UFUNCTION()
    float GetNextGrowthTick() const;
    
public:
    UFUNCTION(BlueprintPure)
    float GetNestScentRangeMultiplier();
    
    UFUNCTION(BlueprintPure)
    float GetNestManagementTurnAngle();
    
    UFUNCTION(BlueprintPure)
    FVector GetNestLocation();
    
    UFUNCTION(BlueprintPure)
    ATINest* GetNest();
    
    UFUNCTION(BlueprintPure)
    int32 GetMendysBloomStacks() const;
    
    UFUNCTION(BlueprintPure)
    float GetMendysBloomDecayReduction() const;
    
    UFUNCTION(BlueprintPure)
    float GetMaxSparCharges() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsEligiblePrimeElder();
    
    UFUNCTION(BlueprintCallable)
    float GetHatchlingNutrientSourceGrowth();
    
    UFUNCTION(BlueprintPure)
    float GetGrowthTimePercentInMinutes() const;
    
    UFUNCTION(BlueprintPure)
    float GetGrowthTimePercent() const;
    
protected:
    UFUNCTION(BlueprintPure)
    float GetGrowthRate();
    
public:
    UFUNCTION(BlueprintPure)
    UAnimSequence* GetGrowthBasedSequence(UAnimSequence* Hatchling, UAnimSequence* Juvenile, UAnimSequence* Subadult, UAnimSequence* Adult, UAnimSequence* Elder) const;
    
    UFUNCTION(BlueprintPure)
    UAnimMontage* GetGrowthBasedMontage(const FGrowthMontages& GrowthMontages) const;
    
    UFUNCTION(BlueprintPure)
    UBlendSpace* GetGrowthBasedBlendSpace(UBlendSpace* Hatchling, UBlendSpace* Juvenile, UBlendSpace* Subadult, UBlendSpace* Adult, UBlendSpace* Elder) const;
    
    UFUNCTION(BlueprintPure)
    float GetGrowthAmount() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetGestatedEggCount() const;
    
    UFUNCTION(BlueprintPure)
    float GetFootprintScentFrequency();
    
    UFUNCTION(BlueprintPure)
    ATIScentEffectManager* GetFootprintEffectManager();
    
    UFUNCTION(BlueprintPure)
    ATIDinosaurBase* GetFeedTarget();
    
    UFUNCTION(BlueprintPure)
    FEligiblePrimeElder GetEligiblePrimeElderData() const;
    
    UFUNCTION(BlueprintPure)
    ETIEggType GetEggType();
    
    UFUNCTION(BlueprintPure)
    TArray<FTIEgg> GetEggs();
    
    UFUNCTION(BlueprintPure)
    int32 GetEggIndexToLay() const;
    
    UFUNCTION(BlueprintPure)
    float GetEggIncubationTime();
    
    UFUNCTION(BlueprintPure)
    uint8 GetEggClutchSize();
    
    UFUNCTION(BlueprintPure)
    UTIDinosaurMovementComponent* GetDinosaurMovement() const;
    
    UFUNCTION(BlueprintPure)
    UTIDinosaurAssets* GetDinosaurAssets();
    
    UFUNCTION(BlueprintPure)
    float GetCurrentVisualGrowthInterpolatedValue(float Hatchling, float Juvenile, float Subadult, float Adult, float Elder);
    
    UFUNCTION(BlueprintPure)
    FString GetCourtedDinosaurName();
    
    UFUNCTION(BlueprintPure)
    int32 GetCourtedDinosaurId();
    
    UFUNCTION(BlueprintPure)
    float GetCorpseScentRangeMultiplier();
    
    UFUNCTION(BlueprintPure)
    ATIScentEffectManager* GetBloodEffectManager();
    
    UFUNCTION(BlueprintPure)
    TArray<int32> GetAncestorsIds();
    
    UFUNCTION(BlueprintPure)
    float GetAgingAlpha() const;
    
    UFUNCTION(BlueprintPure)
    float GetAgeAfterFullGrowthMinutes() const;
    
    UFUNCTION(BlueprintPure)
    uint8 GetAbilityCharges() const;
    
    UFUNCTION(BlueprintPure)
    FName GetAbilityAnimRowNameBasedOnGrowth(FName AdultRowName, FName SubAdultRowName, FName JuvRowName, FName HatchlingRowName) const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void GestateEggs();
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void GestateEgg(int32 Index);
    
protected:
    UFUNCTION(BlueprintCallable)
    void FinishSparCooldown();
    
public:
    UFUNCTION(BlueprintCallable)
    void FindNest();
    
    UFUNCTION()
    void ExpirePlayerMigrationZone();
    
    UFUNCTION(BlueprintCallable)
    void ExecuteMuscleSpasm(float Chance);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void DrawBiteDebugLines(UWorld* World, FVector Start, FVector End, float Radius, FLinearColor Color, float LineThickness);
    
    UFUNCTION(BlueprintCallable)
    void ClientUpdateMutations();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientFinishBlock();
    
    UFUNCTION()
    void ClearMendysBloomStacks();
    
    UFUNCTION(BlueprintCallable)
    void CheckAndApplyNutrientBoost();
    
    UFUNCTION(BlueprintCallable)
    bool CanUseUseSparCharge(float StaminaCost, float Multiplier);
    
    UFUNCTION(BlueprintPure)
    bool CanManageMoundNest() const;
    
    UFUNCTION(BlueprintPure)
    bool CanManageDebrisNest() const;
    
    UFUNCTION(BlueprintPure)
    bool CanLayEggs() const;
    
    UFUNCTION(BlueprintPure)
    bool CanGrazeAndMove();
    
    UFUNCTION(BlueprintPure)
    bool CanGestateEggs();
    
    UFUNCTION(BlueprintPure)
    bool CanConsumeAbilityCharge() const;
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void CancelElderReplication();
    
    UFUNCTION(BlueprintCallable)
    void CancelCourtshipReset();
    
    UFUNCTION(BlueprintPure)
    bool CanBuildMoundNest() const;
    
    UFUNCTION(BlueprintPure)
    bool CanBuildDebrisNest() const;
    
    UFUNCTION(BlueprintPure)
    bool CanBlockAttack();
    
    UFUNCTION(BlueprintCallable)
    void BlockAttack();
    
    UFUNCTION(BlueprintCallable)
    void AddRoarFrequency(float Increase);
    
    UFUNCTION(BlueprintCallable)
    void AddNutrient(ETIFoodType FoodTypeToAdd, float NutrientValue, ENutrientType NutrientToOverride, ATICharacterBase* Source, ATIGoreBase* PieceSource);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AddMendysBloomStack(float ReductionPerStack, int32 MaxStacks, float DurationSeconds);
    
    UFUNCTION()
    void AddAncestorId(int32 NewAncestorId);
    
};
