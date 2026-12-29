#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "GenericTeamAgentInterface.h"
#include "GameplayTagContainer.h"
#include "GeneralSettings.h"
#include "PrivatePawnInfo.h"
#include "AIPrivatePawnInfo.h"
#include "SkinEffects.h"
#include "ReplicatedMutationsData.h"
#include "MutationsRequirements.h"
#include "MutationsData.h"
#include "Templates/SubclassOf.h"
#include "Engine/TimerHandle.h"
#include "TIAttackDamage.h"
#include "Chaos/ChaosEngineInterface.h"
#include "AbilitiesTimeData.h"
#include "EAbilityState.h"
#include "EVenomStatus.h"
#include "EHallucinationStatus.h"
#include "ETIFoodType.h"
#include "ENutrientType.h"
#include "NegativeEffects.h"
#include "CustomizerDataBase.h"
#include "Engine/HitResult.h"
#include "Engine/EngineTypes.h"
#include "Engine/NetSerialization.h"
#include "ECorpseType.h"
#include "BluntSettings.h"
#include "Engine/DamageEvents.h"
#include "EGastrolithStage.h"
#include "EDietTier.h"
#include "DamageArea.h"
#include "LongRoarEffects.h"
#include "TICharacterBase.generated.h"

class AActor;
class AController;
class APhysicsVolume;
class ATIAIWorldSpawner;
class ATIAmbienceZone;
class ATICharacterBase;
class ATICorpseSmell;
class ATIEdiblePlant;
class ATIEdibleSpawner;
class ATIFruitBase;
class ATIGoreBase;
class ATIHallucinationCharacter;
class ATIHallucinationFogActor;
class ATIInsectsBase;
class ATIInteractableActorBase;
class ATINest;
class ATIPlayerController;
class ATISkyActor;
class ATIWater;
class ATIWeatherActor;
class UAbilitySystemComponent;
class UAnimMontage;
class UAudioComponent;
class UBoxComponent;
class UCameraComponent;
class UCameraShakeBase;
class UCurveFloat;
class UCurveLinearColor;
class UDataTable;
class UGameplayEffect;
class UInstancedStaticMeshComponent;
class UMaterialInstanceDynamic;
class UNavigationInvokerComponent;
class UNiagaraComponent;
class UPhysicalAnimationComponent;
class UPhysicsAsset;
class UPhysicsConstraintComponent;
class UPhysicsHandleComponent;
class UPrimitiveComponent;
class USceneComponent;
class USkeletalMesh;
class USkeletalMeshComponent;
class USoundBase;
class USoundSubmixBase;
class USphereComponent;
class USplineComponent;
class USpringArmComponent;
class UStaticMeshComponent;
class UTIAbilitySystemComponent;
class UTIAntiCheatComponent;
class UTIAttributeSetBase;
class UTICharacterAssets;
class UTICharacterMovementComponentBase;
class UTIDinosaurMontages;
class UTIDismembermentComponent;
class UTIFootstepsComponent;
class UTIGameplayAbilityDamaging;
class UTIGameplayAbilitySet;
class UTINotificationWidget;
class UTIRuntimeGoreComponent;
class UWidgetComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FAbilityStateUpdate);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCharacterDiedDelegate, ATICharacterBase*, Character);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FEatSignature);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGameplayTagUpdate, FGameplayTag, EventTag, int32, TagCount);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FKnockdownDelegate);

UCLASS()
class THEISLE_API ATICharacterBase : public ACharacter, public IAbilitySystemInterface, public IGenericTeamAgentInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Replicated)
    FName LatchSocketName;
    
    UPROPERTY(Replicated)
    bool bSafeIsDev;
    
    UPROPERTY(Replicated)
    bool bSafeIsAdmin;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float ProjectileMaxEndDistance;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DefaultNetCullDistance;
    
    UPROPERTY(BlueprintAssignable)
    FCharacterDiedDelegate OnCharacterDied;
    
    UPROPERTY(Transient)
    bool bAbilitiesGiven;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FGeneralSettings GeneralSettings;
    
    UPROPERTY()
    TSet<TObjectPtr<ATIAmbienceZone>> InteractedAmbZones;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bTeleportRequested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FPrivatePawnInfo PrivatePawnInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FAIPrivatePawnInfo AIPrivatePawnInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float PushForceMultiplier;
    
    UPROPERTY()
    TObjectPtr<ATISkyActor> SkyActor;
    
    UPROPERTY()
    TObjectPtr<ATIWeatherActor> WeatherActor;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_WetDirection)
    float WetDirection;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    FSkinEffects SkinEffects;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    int32 RainIndexIntensity;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 ID;
    
    UPROPERTY(Replicated)
    bool bPotentialHack;
    
private:
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    FReplicatedMutationsData ReplicatedMutationsData;
    
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    FMutationsRequirements MutationsRequirementsData;
    
public:
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_ZombieModeChanged)
    bool bIsZombieMode;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    float FootprintsFadeOutReducer;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    TArray<FMutationsData> LifecycleMutationsListAll;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    TArray<FMutationsData> LifecycleMutationsList;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    bool bIsMutationEnabled;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UDataTable> AttributeCurveDataTable;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UCurveLinearColor> RestCurveData;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UCurveFloat> NVUnderwaterRangeCurveData;
    
    UPROPERTY(EditDefaultsOnly)
    TObjectPtr<UDataTable> AttributeBalanceDataTable;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UDataTable> VocalsDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSoftObjectPtr<UPhysicsAsset> DeathPhysicsAsset;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSoftObjectPtr<UPhysicsAsset> SkeletonPhysicsAsset;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> EatingChunkPiece;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> StretchChunkPiece;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UTICharacterAssets> CharacterAssets;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UTIGameplayAbilitySet> AbilitySet;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UTIDinosaurMontages> Montages;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UTIDinosaurMontages> CrouchedMontages;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundSubmixBase> SmallVocalsSubmix;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundSubmixBase> MediumVocalsSubmix;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundSubmixBase> LargeVocalsSubmix;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<USoundBase> LatestVocalSound;
    
protected:
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    FString SteamId;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bBypassServerPersistence;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UTIAntiCheatComponent> AntiCheatComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UTIAbilitySystemComponent> AbilitySystemComponent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<TSubclassOf<UGameplayEffect>> StartupEffects;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MasterDecayTimer;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float AttackCooldown;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle AttackCooldownHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsAttackOnCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SecondaryCooldown;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle SecondaryCooldownHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsSecondaryOnCooldown;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float BlindedDuration;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle BlindedHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle BlindedUnderwaterHandle;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FGameplayTagContainer AllAbilitiesContainer;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DesyncTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bCanDealDamageWithoutAttackTags;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CurrentMovementStaminaDecay;
    
private:
    UPROPERTY(Replicated)
    TObjectPtr<ATICharacterBase> DraggerCarrier;
    
    UPROPERTY(Transient)
    bool bInteractionNothingSelected;
    
    UPROPERTY(Transient)
    bool bRemoteInteractionNothingSelected;
    
    UPROPERTY(Transient)
    bool bLastSentInteractionNothingSelected;
    
    UPROPERTY(Transient)
    TArray<TWeakObjectPtr<AActor>> InteractionDeclinedTargets;
    
    UPROPERTY(Transient)
    bool bInteractionCycleHintAlone;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<AActor> InteractionFeedSelection;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<AActor> HeldUsePressTarget;
    
    UPROPERTY(Transient)
    float HeldUsePressEndTime;
    
    UPROPERTY(Transient)
    float NextHeldUsePressTime;
    
    UPROPERTY(Transient)
    int32 HeldUsePressInputID;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<AActor> HeldUseEatenPiece;
    
    UPROPERTY(Transient)
    float HeldUseEatenPressTime;
    
    UPROPERTY(Transient)
    float HeldUseNextPieceEndTime;
    
    UPROPERTY(Transient)
    uint8 HeldUseNextPieceKind;
    
    UPROPERTY(Transient)
    uint64 HeldUseNextPieceFoodType;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<AActor> HeldUseApproachPiece;
    
    UPROPERTY(Transient)
    float HeldUseApproachEndTime;
    
    UPROPERTY(Transient)
    float CachedInteractionMouthReach;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<USkeletalMesh> CachedInteractionMouthReachMesh;
    
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInstanceDynamic> InteractionHighlightPostProcessMID;
    
public:
    UPROPERTY(BlueprintAssignable)
    FAbilityStateUpdate OnAbilityStateChange;
    
    UPROPERTY(BlueprintAssignable)
    FGameplayTagUpdate OnGameplayTagUpdate;
    
    UPROPERTY(BlueprintReadWrite)
    float CorpseStateEnterTime;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TMap<ATICharacterBase*, FTIAttackDamage> Damages;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsCurrentAttackPenetrating;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_SetLowHealth)
    float LowHealth;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetMouthGore)
    float MouthGore;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetMouthGore2)
    float MouthGore2;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetLowFood)
    uint8 LowFood;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetLowFoodValue)
    float LowFoodValue;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetRottenMask)
    float RottenMaskValue;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetForcedBodyGoreValue)
    float ForcedBodyGoreValue;
    
    UPROPERTY(Replicated, Transient)
    TObjectPtr<AActor> EdibleNearby;
    
    UPROPERTY(Replicated, Transient)
    TObjectPtr<ATICharacterBase> DraggedActor;
    
protected:
    UPROPERTY(Replicated, Transient)
    TObjectPtr<ATIGoreBase> DraggedPickablePiece;
    
    UPROPERTY(Replicated, Transient)
    TObjectPtr<ATIGoreBase> PickablePieceNearby;
    
public:
    UPROPERTY(BlueprintReadOnly)
    TEnumAsByte<EPhysicalSurface> LastSurfaceHit;
    
    UPROPERTY(BlueprintReadWrite)
    bool bOverlappingWaterVolume;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsTouchingAPlayer;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TObjectPtr<AActor> PouncebleNearby;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TObjectPtr<ATINest> NearbyNest;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bBeingPickedUp;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TObjectPtr<ATIGoreBase> GorePile;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TObjectPtr<ATIInteractableActorBase> InteractableNearby;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TObjectPtr<ATIGoreBase> GoreIntestine;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TObjectPtr<ATIGoreBase> GoreHeart;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TObjectPtr<ATIGoreBase> GoreStomach;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TObjectPtr<ATIGoreBase> GoreLungLeft;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TObjectPtr<ATIGoreBase> GoreLungRight;
    
    UPROPERTY(BlueprintReadWrite, Replicated, Transient)
    TArray<TObjectPtr<ATIGoreBase>> GoreEggs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<ATIGoreBase> SchoolFishToSpawn;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bScaleSchoolFishPickupToCharacter;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> DragLocation;
    
    UPROPERTY(BlueprintReadOnly)
    TMap<UAudioComponent*, ATICharacterBase*> VocalSounds;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bCanTriggerBirdFlock;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> ThroatMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> SkeletonMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> RibsMeatMesh;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USplineComponent> ThroatSpline;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> InteractableDetector;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> CorpseDisableDetector;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> PouncebleArea;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UWidgetComponent> NameWidget;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> BuoyancyPlane;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UTIFootstepsComponent> FootstepsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    TObjectPtr<UPhysicsHandleComponent> PhysicsHandleComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UTIRuntimeGoreComponent> RuntimeGoreComponent;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UTIDismembermentComponent> DismembermentComponent;
    
    UPROPERTY(BlueprintAssignable)
    FEatSignature OnEatingInterrupted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadOnly, VisibleAnywhere)
    FKnockdownDelegate OnKnockdownCalled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FAbilitiesTimeData AbilitiesTimesData;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FVector HeadInteractLocation;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    TObjectPtr<ATIGoreBase> SpawnedChunkPiece;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    TObjectPtr<ATIGoreBase> SpawnedStretchChunkPiece;
    
    UPROPERTY(Transient)
    TSoftClassPtr<ATIGoreBase> GoreActorClass;
    
    UPROPERTY(BlueprintReadOnly)
    bool bSpawnedGoreLimbs;
    
    UPROPERTY(BlueprintReadOnly)
    AActor* SwallowManager;
    
    UPROPERTY()
    float RoarFrequency;
    
    UPROPERTY()
    float InteractionAutoAlignTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HallucinationRegenCooldowntime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HallucinatinRegenTime;
    
    UPROPERTY(BlueprintReadOnly)
    bool bBlockPickUp;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsSwallowing;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATIHallucinationCharacter*> HallucinationPawnsList;
    
    UPROPERTY()
    TObjectPtr<ATIHallucinationFogActor> HallucinationFog;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    TObjectPtr<ATICharacterBase> LastHallucinationCauser;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_AbilityStateChanged)
    TEnumAsByte<EAbilityState> AbilityState;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsUsingSpecialRestAnimations;
    
    UPROPERTY(Replicated)
    float GastrolithAmount;
    
    UPROPERTY(EditDefaultsOnly)
    int32 GastrolithIngestionsToFull;
    
    UPROPERTY(EditDefaultsOnly)
    float GastrolithFullDigestTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggCarryMinimumGrowthSmall;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggCarryMinimumGrowthMedium;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggCarryMinimumGrowthLarge;
    
private:
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=OnRep_VenomStatusChanged)
    EVenomStatus VenomStatus;
    
    UPROPERTY(EditDefaultsOnly, ReplicatedUsing=OnRep_HallucinationStatusChanged)
    EHallucinationStatus HallucinationStatus;
    
public:
    UPROPERTY(BlueprintReadOnly, Replicated, Transient)
    uint8 RemoteViewYaw;
    
private:
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    bool bIsBleedingClogged;
    
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 DeadBleedLimit;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<float> BleedingDamageStacks;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<float> BleedingTimesList;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BleedingPercentageFactor;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DehydrationMultiplier;
    
    UPROPERTY(BlueprintReadOnly)
    float ActualBleedEffectorMultipler;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<UGameplayEffect>> EatingPositiveEffects;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<UGameplayEffect>> EatingNegativeEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSet<ETIFoodType> ProteinSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSet<ETIFoodType> LipidSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSet<ETIFoodType> CarbSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSet<ETIFoodType> BlockedSources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ENutrientType SaltLickChosenNutrient;
    
    UPROPERTY(Transient)
    TArray<ATIEdibleSpawner*> OutEdibleSpawners;
    
protected:
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    bool bMigrationEnabled;
    
    UPROPERTY(Replicated, BlueprintReadWrite, meta=(AllowPrivateAccess=true))
    int32 ElderReplicationStacks;
    
    UPROPERTY(Replicated)
    float MendysMovementMultiplier;
    
    UPROPERTY(Replicated)
    float MendysTetherWeight;
    
    UPROPERTY(Replicated)
    TObjectPtr<AActor> AttachedMendysPlant;
    
    UPROPERTY(Instanced, Transient)
    TArray<TObjectPtr<UPrimitiveComponent>> OverlappingRazorbarkVolumes;
    
    UPROPERTY(ReplicatedUsing=OnRep_RazorbarkThornStacks)
    int32 RazorbarkThornStacks;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UNiagaraComponent> RazorbarkThornsEffect;
    
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float HungerDecayToSet;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ThirstDecayToSet;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BiteDamageToSet;
    
    UPROPERTY(Instanced)
    TObjectPtr<UTIAttributeSetBase> AttributeSet;
    
    UPROPERTY(BlueprintReadOnly)
    float HungerThreshold;
    
    UPROPERTY(BlueprintReadOnly)
    float LockedDamageRatio;
    
protected:
    UPROPERTY(ReplicatedUsing=OnRep_SpheresGenerated)
    bool bSphereDetectorsGenerated;
    
    UPROPERTY(Replicated)
    FNegativeEffects ReplicatedNegativeEffects;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bIsWounded;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float TurnSpeed;
    
    UPROPERTY(Transient)
    float PreviousYaw;
    
protected:
    UPROPERTY(Transient)
    bool bStopMontagesOnMovement;
    
public:
    UPROPERTY(BlueprintReadOnly)
    TObjectPtr<UMaterialInstanceDynamic> BodyMaterialInstance;
    
protected:
    UPROPERTY(BlueprintReadOnly)
    TObjectPtr<UMaterialInstanceDynamic> SpecialBodyMaterialInstance;
    
    UPROPERTY(BlueprintReadWrite, Transient, ReplicatedUsing=OnRep_CustomizerData, meta=(AllowPrivateAccess=true))
    FCustomizerDataBase CustomizerData;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalMaleDisplayColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalMarkingsColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalBodyColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalFlankColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalUnderbellyColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalEyeColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalSpecialBodyColor;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FLinearColor CannibalSpecialMarkingsColor;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, ReplicatedUsing=OnRep_SpecialMontage)
    int32 IdleAnimManager;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    UAnimMontage* JuvMontageFromActualAbility;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated)
    float JuvMontageFromActualAbilityPlayRate;
    
public:
    UPROPERTY()
    TObjectPtr<UAnimMontage> PlayIdleMontage;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<UAnimMontage*> SpecialIdleMontages;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> WaterEmergeSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> WaterSubmergeSound;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bUseClientObstacleAvoidance;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsJumping;
    
    UPROPERTY(BlueprintReadOnly)
    TObjectPtr<ATIPlayerController> PlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FGameplayTagContainer MovementBlockingTags;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector OriginalMeshRelativeLocation;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Transient)
    TObjectPtr<APhysicsVolume> MyWaterVolume;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    ATIWater* WaterSource;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    bool bIsRiverPPEnabled;
    
    UPROPERTY()
    float ScaledHalfHeight;
    
    UPROPERTY(BlueprintReadWrite)
    bool bStrafeShake;
    
    UPROPERTY(BlueprintReadOnly)
    bool bSwimTraceHit;
    
    UPROPERTY(BlueprintReadOnly)
    bool bWaterCloseEnough;
    
    UPROPERTY(Transient)
    bool bForceWaterConfinement;
    
    UPROPERTY(Transient)
    FVector ForcedWaterConfinementSafeLocation;
    
    UPROPERTY(Transient)
    float NextForcedWaterConfinementCheckTime;
    
    UPROPERTY(Transient)
    float NextForcedWaterConfinementTeleportTime;
    
    UPROPERTY(BlueprintReadOnly)
    float LastWaterVolumeImpactPoint;
    
    UPROPERTY(BlueprintReadOnly)
    FVector WaterSurfaceNormal;
    
    UPROPERTY()
    float AdditionalySwimTraceLength;
    
    UPROPERTY(EditDefaultsOnly)
    FHitResult GroundHit;
    
    UPROPERTY(Transient)
    float ServerGroundTraceElapsed;
    
    UPROPERTY(Transient)
    float LastAppliedNetCullDistanceSquared;
    
    UPROPERTY(Transient)
    float LastAIPrivatePawnInfoUpdateTime;
    
protected:
    UPROPERTY(Instanced)
    TObjectPtr<UTICharacterMovementComponentBase> CharacterMovementComponent;
    
    UPROPERTY(Transient)
    uint8 bDesiresToTrot: 1;
    
    UPROPERTY(Transient)
    uint8 bDesiresToSprint: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SprintPressTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FallDamageRatio;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SprintKeyToggleDuration;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float DiveThresholdModifier;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FallDamageMult;
    
    UPROPERTY(BlueprintReadOnly)
    float LastFallDamageTime;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MinimumTimeBetweenFallDamage;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float SwimmingFloorProximity;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float SwimmingFloorProximityNoInterp;
    
    UPROPERTY(EditDefaultsOnly)
    float GroundCheckDistance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaterWalkingDistance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SwimmingFloorProximityInterpolationSpeed;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    float GroundPitch;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector GroundNormal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnableTerrainAlignment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnableTerrainAlignmentUnderwater;
    
    UPROPERTY(EditDefaultsOnly)
    TEnumAsByte<ECollisionChannel> TerrainAlignmentChannel;
    
    UPROPERTY(EditDefaultsOnly)
    float TerrainAlignmentSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float TerrainPitchLimit_Forward;
    
    UPROPERTY(EditDefaultsOnly)
    float TerrainPitchLimit_Backward;
    
    UPROPERTY(EditDefaultsOnly)
    float TerrainRollLimit;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<AActor>> TerrainClasses;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bStandingOnLandscape;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AdditionalSprintingFov;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SprintingFovInterpSpeed;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsFirstPerson;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UCameraComponent> MainCamera;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USpringArmComponent> SpringArm;
    
protected:
    UPROPERTY(BlueprintReadWrite, Transient)
    uint8 bIsFreeLookActive: 1;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    uint8 bCanAddControllerInput: 1;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float FreeLookYaw;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    float BaseTurnRate;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_MyDamageCauser)
    TObjectPtr<ATICharacterBase> MyDamageCauser;
    
    UPROPERTY(Replicated)
    TObjectPtr<ATICharacterBase> LastDamagedTarget;
    
public:
    UPROPERTY(BlueprintReadWrite)
    bool bWasKilledByPlayer;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TObjectPtr<ATICharacterBase> MyLastVenomPouncer;
    
protected:
    UPROPERTY(Replicated)
    TArray<TObjectPtr<ATICharacterBase>> ListOfPouncers;
    
    UPROPERTY(Replicated)
    TArray<FString> PouncePointsUsed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 MeshQueryEnableCount;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ReflectionDamageMultiplier;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_GodMode)
    bool bIsGodMode;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FatalWoundGraceMinimumSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FatalWoundGraceMaximumSeconds;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FatalWoundBleedingMultiplier;
    
    UPROPERTY()
    AActor* DeathViewTargetActor;
    
    UPROPERTY()
    bool bCanCorpseMeshPose;
    
    UPROPERTY()
    bool bActivateDeadBodyOnce;
    
    UPROPERTY()
    bool bInitialSimulationEnded;
    
    UPROPERTY(BlueprintReadWrite)
    bool bCanDisablePhysics;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UPhysicalAnimationComponent> PhysicalAnimation;
    
    UPROPERTY(BlueprintReadWrite, Transient, VisibleAnywhere)
    ATIInsectsBase* SpawnedFlies;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_IsNowDead)
    bool bIsDead;
    
    UPROPERTY(ReplicatedUsing=OnRep_FatalWoundGraceActive)
    bool bFatalWoundGraceActive;
    
    UPROPERTY(ReplicatedUsing=OnRep_DeathRagdollVelocity)
    FVector_NetQuantize10 DeathRagdollVelocity;
    
public:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UPhysicsConstraintComponent> PhysCons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CorpseType)
    ECorpseType CorpseType;
    
    UPROPERTY()
    ATICorpseSmell* CorpseSmellActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    ETIFoodType FoodType;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FBluntSettings FractureSettings;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UAudioComponent> HeartbeatAudio;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeartInToOutDelayShort;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeartInToOutDelayLong;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeartOutToInDelayShort;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float HeartOutToInDelayLong;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BloodHeartbeatFast;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BloodHeartbeatSlow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float OxygenHeartbeatFast;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float OxygenHeartbeatSlow;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle HeartbeatHandle;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float VocalHeldTime;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UNavigationInvokerComponent> NavigationInvoker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SpawnerRowName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bAmbientWorldSpawned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AmbientWorldDespawnDelaySeconds;
    
protected:
    UPROPERTY()
    TObjectPtr<ATIAIWorldSpawner> WorldAISpawner;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_IsAIControlled, meta=(AllowPrivateAccess=true))
    bool bIsAIControlled;
    
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bClientNearWater;
    
    UPROPERTY(BlueprintReadWrite, Transient, VisibleAnywhere)
    TObjectPtr<ATIWater> LastClientWaterOverlapped;
    
    UPROPERTY(Transient)
    TArray<TObjectPtr<ATIWater>> InteractingWaterPPList;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    float CorpseSmellRadius;
    
    UPROPERTY(EditDefaultsOnly)
    float LogoutCleanupDelay;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle LogoutCleanupHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float AutosaveRate;
    
    UPROPERTY(BlueprintReadOnly)
    FTimerHandle AutosaveHandle;
    
public:
    UPROPERTY(BlueprintReadOnly)
    FString PlayerName;
    
    UPROPERTY()
    TArray<TObjectPtr<ATICharacterBase>> PreviousGroupMembers;
    
protected:
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_GroupId)
    int32 GroupId;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_GroupLeaderUpdate)
    bool bIsGroupLeader;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_GroupAdminUpdate)
    bool bIsGroupAdmin;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_GroupUpdate)
    TArray<TObjectPtr<ATICharacterBase>> GroupMembers;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    FString FriendSpawnCode;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    TObjectPtr<UTINotificationWidget> NotificationWidget;
    
public:
    UPROPERTY(EditDefaultsOnly)
    TArray<FName> FoliageBonesColliders;
    
    UPROPERTY(EditDefaultsOnly, Export)
    TSet<TObjectPtr<USphereComponent>> FoliageCollidersSphereComponents;
    
    UPROPERTY(EditDefaultsOnly)
    float CollidersSphereRadius;
    
    ATICharacterBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void WaitAndDestroyCorpse(float TimeToWait);
    
    UFUNCTION(BlueprintCallable)
    virtual void VocalsInterruptBroadcast(ATICharacterBase* OriginActor);
    
    UFUNCTION()
    void VerifyCurrentWaterDepth();
    
    UFUNCTION(BlueprintCallable)
    void VerifyAndRemoveBlockAbilitiesTag();
    
    UFUNCTION(BlueprintCallable)
    void VerifyAndAddBlockAbilitiesTag();
    
    UFUNCTION()
    void VenomStackDamageOvertime(float Damage);
    
    UFUNCTION(BlueprintCallable)
    virtual void UpdateUsingSpecialRestStateAnimations();
    
    UFUNCTION()
    void UpdateSickStateTimeRemaining(float Time);
    
    UFUNCTION(BlueprintCallable)
    virtual void UpdateEatBuffDebuff(AActor* EatenSource);
    
    UFUNCTION()
    void UpdatedDinoDistanceTraveled();
    
    UFUNCTION(BlueprintCallable)
    void UpdateBleedingEffect(float NewDamageIncoming, float AttackBleedingMultiplier, bool bSetFromSave, TArray<float> DamageList, TArray<float> TimersList);
    
    UFUNCTION(BlueprintCallable)
    virtual void UpdateBalanceValuesFromDT();
    
    UFUNCTION(BlueprintCallable)
    void TurnCorpseToRottenMeat();
    
    UFUNCTION(BlueprintCallable)
    void TurnCorpseToNotFresh();
    
    UFUNCTION(BlueprintCallable)
    void TurnCorpseToCarcass();
    
    UFUNCTION(BlueprintCallable)
    void TurnCorpseToBone();
    
    UFUNCTION()
    void TryToSpawnHallucinationPawn();
    
    UFUNCTION()
    void TryToSpawnHallucinationFog(int32 StrengthIndex);
    
    UFUNCTION(BlueprintCallable)
    virtual void TryToSpawnGoreLimbs();
    
    UFUNCTION(BlueprintCallable)
    void TraceForWater();
    
    UFUNCTION()
    void ToggleServerRagdoll(bool bActive);
    
    UFUNCTION(BlueprintCallable)
    void ToggleServerAnimation(bool bActivate);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ToggleGroupNames(bool bHideNames);
    
protected:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    virtual float TakeDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser);
    
public:
    UFUNCTION(BlueprintCallable)
    void StopVocals(ATICharacterBase* Caller);
    
    UFUNCTION(BlueprintCallable)
    void StopRainEffects();
    
    UFUNCTION()
    void StopGastrolithHungerDeplet();
    
protected:
    UFUNCTION(BlueprintCallable)
    void StatusDecay();
    
public:
    UFUNCTION(BlueprintCallable)
    void StartZombieInfectionLevel2();
    
    UFUNCTION(BlueprintCallable)
    void StartZombieInfectionLevel1();
    
    UFUNCTION(BlueprintCallable)
    void StartTimeToResetLastTargetHit(float Time);
    
    UFUNCTION(BlueprintCallable)
    void StartTimerToResetVocal();
    
    UFUNCTION()
    void StartTimerToResetExtraRottenDecreaser();
    
    UFUNCTION(BlueprintCallable)
    void StartTimerToGoFromPinnedToNormal(float Time);
    
    UFUNCTION()
    void StartRainIncreasingWetEffectAmount();
    
    UFUNCTION(BlueprintCallable)
    void StartRainEffects(int32 RainIntensity);
    
    UFUNCTION(BlueprintCallable)
    void StartLogoutCleanup();
    
    UFUNCTION()
    void StartIncreasingMudDryAmount();
    
    UFUNCTION()
    void StartIncreasingDuckweedDryAmount();
    
    UFUNCTION()
    void StartIncreasingBloodDryAmount();
    
    UFUNCTION()
    void StartGastrolithHungerDeplet();
    
    UFUNCTION()
    void StartDecreasingWetEffectAmount();
    
protected:
    UFUNCTION(BlueprintCallable)
    void StaminaDecay();
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void StaggerTarget(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector Direction);
    
    UFUNCTION(Client, Reliable)
    void SpecialDeathFromServer();
    
    UFUNCTION(BlueprintCallable)
    void SpawnVocals(float Magnitude, FName VocalName);
    
    UFUNCTION(BlueprintCallable)
    void SpawnSwallowManagerActor();
    
    UFUNCTION(BlueprintCallable)
    void SpawnPieceOfMeat(TSubclassOf<ATIGoreBase> MeatToSpawn, bool bKeepPreviewSize, bool bIsFish, bool bIsEgg, float EggFoodValue, float EggCarbValue, float EggProteinValue, float EggLipidValue, FVector Scale, bool bCanGiveNutrients, ATICharacterBase* GoreSource, ATIEdiblePlant* PlantSource);
    
    UFUNCTION(BlueprintCallable)
    void SpawnGoreLimbs();
    
    UFUNCTION(BlueprintCallable)
    void SpawnEatingGoreChunk(bool bStretch);
    
    UFUNCTION()
    void SpawnCorpseFliesTimer();
    
    UFUNCTION()
    void SpawnCorpseFlies();
    
    UFUNCTION(BlueprintCallable)
    void ShowScreenHint(const FString& TextToShow);
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldUseRestingHealthRegen();
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldUseRestingBloodRegen();
    
public:
    UFUNCTION(BlueprintPure)
    bool ShouldUseClientObstacleAvoidance() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool ShouldUpdateSwimmingFloorProximity();
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldReduceJuvenileStaminaConsumption();
    
public:
    UFUNCTION(BlueprintPure)
    virtual bool ShouldIgnoreVelocityLimit();
    
    UFUNCTION(BlueprintPure)
    bool ShouldBypassServerPersistence() const;
    
    UFUNCTION(BlueprintCallable)
    void SetWetLocationalEffect(int32 EffectIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetWetDirection(float Direction);
    
    UFUNCTION(BlueprintCallable)
    void SetWantsToTrot(bool bWants);
    
    UFUNCTION(BlueprintCallable)
    void SetWallowUnmasked();
    
    UFUNCTION(BlueprintCallable)
    void SetWallowMasked(float FromAbilityHealth);
    
    UFUNCTION(BlueprintCallable)
    void SetVenomStatus(EVenomStatus NewStatus);
    
    UFUNCTION()
    void SetupInteractableSpheres();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetupGroupId();
    
    UFUNCTION(BlueprintCallable)
    void SetTriggeredBirdsFlockTimer();
    
    UFUNCTION(BlueprintCallable)
    virtual void SetThirst(float NewThirst);
    
    UFUNCTION(BlueprintCallable)
    void SetSteamId(const FString& NewSteamId);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetStamina(float NewStamina);
    
    UFUNCTION()
    virtual void SetSpecModePlayerInfo();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SetSmited();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetSlot4EquippedMutation(const FName& MutationName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetSlot3EquippedMutation(const FName& MutationName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetSlot2EquippedMutation(const FName& MutationName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetSlot1EquippedMutation(const FName& MutationName);
    
    UFUNCTION(BlueprintCallable)
    void SetSkinEffects(FSkinEffects NewSkinEffects);
    
    UFUNCTION(BlueprintCallable)
    void SetScars(float ScarsValue);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetRottenValue(float NewRotten);
    
    UFUNCTION(BlueprintCallable)
    void SetReplicatedMutationsData(FReplicatedMutationsData Data, bool bForceReplication);
    
    UFUNCTION()
    void SetRemoteViewYaw(float NewRemoteViewYaw);
    
    UFUNCTION(BlueprintCallable)
    void SetRainIndexIntensity(int32 NewIntensity);
    
    UFUNCTION(BlueprintCallable)
    void SetPushForceByWeight();
    
    UFUNCTION(BlueprintCallable)
    void SetPotentialHack(bool bIsHack, const FString& TypeMessage);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetOxygen(float NewOxygen);
    
    UFUNCTION()
    void SetOpenCorpseForcedValues(float OpenerWeight);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetNightVisionRangeMultiplier(float NVMultiplier);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetNightVisionRange(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetNewIdleAnimManagerValue(int32 NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetNegativeEffectsData(FNegativeEffects NewData);
    
    UFUNCTION(BlueprintCallable)
    void SetNearbyPickablePiece(ATIGoreBase* NewPiece);
    
protected:
    UFUNCTION()
    void SetNameVisible();
    
    UFUNCTION()
    void SetNameHidden();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetMyDamageCauser(ATICharacterBase* DamageCauser);
    
    UFUNCTION(BlueprintCallable)
    void SetMutationRequirementsData(FMutationsRequirements NewRequirementsData);
    
    UFUNCTION(BlueprintCallable)
    void SetMudAmount(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetMouthGoreValue2(float Value);
    
    UFUNCTION(BlueprintCallable)
    void SetMouthGoreValue(float Value);
    
    UFUNCTION()
    void SetMigrationEnabled(bool bMigrationsEnabled);
    
    UFUNCTION()
    void SetMeshPoseTimer();
    
    UFUNCTION(BlueprintCallable)
    void SetMeshPose();
    
    UFUNCTION(BlueprintCallable)
    virtual void SetMaxThirst(float NewThirst);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetMaxStamina(float NewStamina);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetMaxHunger(float NewHunger);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetMaxFood(float NewFood);
    
    UFUNCTION(BlueprintCallable)
    void SetLowFoodValue(float NewLowFoodValue);
    
    UFUNCTION(BlueprintCallable)
    void SetLowFood(uint8 NewLowFood);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetLockedDamage(float NewLockedDamage);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetLegsFractureMaxHealth(float LegsFractureMaxHP);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetLegsFractureHealth(float LegsFractureHP);
    
    UFUNCTION(BlueprintCallable)
    void SetLatchSocketName(FName NewName);
    
    UFUNCTION(BlueprintCallable)
    void SetLastHallucinationCauser(ATICharacterBase* NewCauser);
    
    UFUNCTION(BlueprintCallable)
    void SetLastDamagedTarget(ATICharacterBase* DamageTarget);
    
    UFUNCTION(BlueprintCallable)
    void SetJuvenileMontageToPlay(UAnimMontage* JuvMontage, float PlayRate);
    
    UFUNCTION(BlueprintCallable)
    void SetIsSheltered(bool bSheltered);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetIsPounced(bool bPinnedFront, bool bSetStruggleState, ATICharacterBase* Pouncer, bool bShouldStopMovement);
    
    UFUNCTION()
    void SetIsHeadFractured(bool bIsFractured);
    
    UFUNCTION(BlueprintCallable)
    void SetIsGroupLeader(bool bNewIsGroupLeader);
    
    UFUNCTION(BlueprintCallable)
    void SetIsGroupAdmin(bool bNewIsGroupAdmin);
    
    UFUNCTION(BlueprintCallable)
    void SetIsDev(bool bNewIsDev);
    
    UFUNCTION()
    void SetIsBodyFractured(bool bIsFractured);
    
    UFUNCTION(BlueprintCallable)
    void SetIsBleedingClogged(bool bIsClogged);
    
    UFUNCTION(BlueprintCallable)
    void SetIsBeingPickedUp(bool bNewIsBeingPickedUp);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetIsAlive(bool Alive);
    
    UFUNCTION(BlueprintCallable)
    void SetIsAdmin(bool bNewIsAdmin);
    
    UFUNCTION()
    void SetInitialSimulationEnded();
    
    UFUNCTION(BlueprintCallable)
    virtual void SetId(int32 NewId);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetHunger(float NewHunger);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetHealth(float NewHealth);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetHeadFractureMaxHealth(float HeadFractureMaxHP);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetHeadFractureHealth(float HeadFractureHP);
    
    UFUNCTION(BlueprintCallable)
    void SetHallucinationStatus(EHallucinationStatus NewStatus);
    
    UFUNCTION()
    void SetGroupMembers(TArray<ATICharacterBase*> NewGroupMembers);
    
    UFUNCTION(BlueprintCallable)
    void SetGroupID(int32 NewGroupId);
    
    UFUNCTION(BlueprintCallable)
    void SetGodMode(bool bIsGod);
    
    UFUNCTION(BlueprintCallable)
    void SetFreeLookYaw(float NewFreeLookYaw);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetFractureResistance(float NewFractureResistance);
    
    UFUNCTION(BlueprintCallable)
    void SetForcedBodyGoreValue(float NewBodyGoreValue);
    
    UFUNCTION()
    void SetFoodType(ETIFoodType NewFoodType);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetFood(float NewFood);
    
    UFUNCTION()
    void SetElderReplicationStacks(int32 NewStack);
    
    UFUNCTION(BlueprintCallable)
    void SetEdibleNearby(AActor* NewEdible);
    
    UFUNCTION(BlueprintCallable)
    void SetDustAmount(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    void SetDraggerCarrier(ATICharacterBase* NewDragger);
    
    UFUNCTION(BlueprintCallable)
    void SetDraggedPickablePiece(ATIGoreBase* NewPiece);
    
    UFUNCTION(BlueprintCallable)
    void SetDraggedActor(ATICharacterBase* NewActor);
    
    UFUNCTION(BlueprintCallable)
    void SetDirtAmount(float NewValue);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void SetCustomizerData(FCustomizerDataBase NewCustomizerData);
    
    UFUNCTION()
    void SetCorpseType(ECorpseType NewType);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SetCorpseToInvisible();
    
    UFUNCTION()
    void SetCorpseDisableDetectorRadius();
    
    UFUNCTION(BlueprintCallable)
    void SetCanTriggerBirdsFlock();
    
    UFUNCTION(BlueprintCallable)
    void SetCanAddControllerInput(bool bNewCanAddControllerInput);
    
    UFUNCTION(BlueprintCallable)
    void SetBypassServerPersistence(bool bInBypassServerPersistence);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBodyFractureModifier(float BodyFractureModifier);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBodyFractureMaxHealth(float BodyFractureMaxHP);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBodyFractureHealth(float BodyFractureHP);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBloodDecay(float NewBloodDecay);
    
    UFUNCTION(BlueprintCallable)
    void SetBloodAmount(float NewValue);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBlood(float NewBlood);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetBleedResistance(float NewBleedResistance);
    
    UFUNCTION()
    void SetbEnableTerrainAlignment(bool bEnable);
    
    UFUNCTION()
    virtual void SetAreLegsFractured(bool bAreFractured);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void SetActorRotationMulticast(FRotator NewRotation);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetAbilityState(TEnumAsByte<EAbilityState> NewState);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerUpdateBleedingEffect(float NewDamageIncoming, float AttackBleedingMultiplier);
    
protected:
    UFUNCTION(Reliable, Server, WithValidation)
    void ServerTryKnockDownTreeFromAbility(UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex, FVector_NetQuantize ImpactPoint, FVector_NetQuantizeNormal FallDirection, const FString& ClassPath);
    
public:
    UFUNCTION(Server, Unreliable)
    void ServerSubmitCorpseDismembermentKinematics(ATICharacterBase* Corpse, const TArray<FName>& BoneNames, const TArray<FVector_NetQuantize10>& BoneLocations, const TArray<FRotator>& BoneRotations, const TArray<FVector_NetQuantize10>& LinearVelocities, const TArray<FVector_NetQuantize10>& AngularVelocitiesRadians);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerSetSaltLickChosenNutrient(ENutrientType ChosenNutrient);
    
    UFUNCTION(Reliable, Server)
    void ServerSetRazorbarkThornStacks(int32 NewStacks);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetLegsFractureHealth(float LegsFractureHP);
    
    UFUNCTION(Reliable, Server)
    void ServerSetInteractionSelection(AActor* SelectedTarget);
    
    UFUNCTION(Reliable, Server)
    void ServerSetInteractionNothingSelected(bool bNothingSelected);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetHeadFractureHealth(float HeadFractureHP);
    
    UFUNCTION(BlueprintCallable)
    void ServerSetCustomizerData(FCustomizerDataBase NewCustomizerData);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetBodyFractureHealth(float BodyFractureHP);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSendAbilitySpecialEventByTag(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerResetPickableNearby();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerRequestToGetUp();
    
    UFUNCTION(Server, Unreliable, WithValidation)
    void ServerRequestCorpseLocationResync(ATICharacterBase* Corpse, FVector_NetQuantize10 DesiredActorLocation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPounceLatchMoveRight();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPounceLatchMoveLeft();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPounceLatchDismount();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPlayMontage(UAnimMontage* Montage, float StartPosition);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerKnockdownTargetFromAbility(ATICharacterBase* Target, const float Distance, const FString& ClassPath);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerConsumeJumpStaminaCost();
    
    UFUNCTION(Client, Reliable)
    void SendClientForceOverlapsAfterTeleport();
    
    UFUNCTION(BlueprintCallable)
    virtual void SaveDataToFile(bool bWasSafeLog);
    
    UFUNCTION(BlueprintCallable)
    void RevertMeshPose(bool bOverride);
    
    UFUNCTION(BlueprintPure)
    virtual ENutrientType ReturnHightestNutrient() const;
    
    UFUNCTION(BlueprintPure)
    float ReturnedDamageAfterMutations(ATICharacterBase* TargetToCheck, float OriginalAppliedDamage);
    
    UFUNCTION(BlueprintCallable)
    void ResetVomitSickState();
    
    UFUNCTION(BlueprintCallable)
    void ResetVomitCooldown();
    
    UFUNCTION(BlueprintCallable)
    void ResetVenomStatus();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ResetStaminaRegenBlock();
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetMyDamageCauser();
    
    UFUNCTION(BlueprintCallable)
    void ResetLatestVocal();
    
    UFUNCTION(BlueprintCallable)
    void ResetLastTargetHit();
    
    UFUNCTION()
    void ResetFriendSpawnCode();
    
    UFUNCTION()
    void ResetExtraRottenDecreaser();
    
    UFUNCTION(BlueprintCallable)
    void ResetAttackDamage();
    
    UFUNCTION(BlueprintCallable)
    void ResetAbilityState();
    
    UFUNCTION(BlueprintCallable)
    void RequestToWakeUp();
    
    UFUNCTION(BlueprintCallable)
    void RequestToGetUp();
    
    UFUNCTION(BlueprintCallable)
    bool RequestInteractionAutoAlign(AActor* TargetActor, float Duration, bool bSetPendingUse, float AlignTolerance);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RequestAvailableLifecycleMutationsList();
    
    UFUNCTION(BlueprintCallable)
    void RemoveSpecificTag(const FGameplayTag TagToRemove);
    
    UFUNCTION(BlueprintCallable)
    void RemoveListOfPouncers(ATICharacterBase* RemovePouncer);
    
    UFUNCTION(BlueprintCallable)
    void RemoveListOfPointsUsed(const FString& RemovePoint);
    
    UFUNCTION(BlueprintCallable)
    void RemoveGoreEggFromArray(ATIGoreBase* EggToRemove);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void ReleasePhysicsCharacter();
    
    UFUNCTION(BlueprintCallable)
    void RegenHallucinationMeter();
    
    UFUNCTION(BlueprintCallable)
    void ReceiveGroupInvite(ATICharacterBase* Inviter);
    
    UFUNCTION()
    void PrintServerPlayerEventLog(const FString& EventType, const FString& EventMessage);
    
    UFUNCTION()
    void PrintServerMutatationLog(const FName& MutationName);
    
    UFUNCTION(BlueprintCallable)
    virtual bool PlayStaggerAnimation();
    
    UFUNCTION(NetMulticast, Unreliable)
    void PlayLegsFracturedSounds();
    
    UFUNCTION(NetMulticast, Unreliable)
    void PlayHeadFracturedSounds();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void PlayDamageCue(ATICharacterBase* Attacker, float Damage, const FVector& ImpactPoint, const FName& HitBone, bool bClaw, bool bImpale);
    
    UFUNCTION(NetMulticast, Unreliable)
    void PlayBodyFracturedSounds();
    
    UFUNCTION(BlueprintCallable)
    virtual void PlayAbilityStateMontage();
    
    UFUNCTION(BlueprintCallable)
    void PickupEventFromCrush();
    
    UFUNCTION(BlueprintCallable)
    void PickupDeadEvent(FName BoneToUse, bool bIsDrag);
    
    UFUNCTION(BlueprintCallable)
    virtual FHitResult PerformGroundTraceLogic(float DeltaTime);
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void OnVomit();
    
public:
    UFUNCTION()
    void OnRep_ZombieModeChanged();
    
private:
    UFUNCTION()
    void OnRep_WetDirection();
    
public:
    UFUNCTION()
    void OnRep_VenomStatusChanged();
    
    UFUNCTION()
    void OnRep_SpheresGenerated();
    
    UFUNCTION()
    void OnRep_SpecialMontage();
    
    UFUNCTION()
    virtual void OnRep_SetRottenMask();
    
    UFUNCTION()
    virtual void OnRep_SetMouthGore2();
    
    UFUNCTION()
    virtual void OnRep_SetMouthGore();
    
    UFUNCTION()
    virtual void OnRep_SetLowHealth();
    
    UFUNCTION()
    virtual void OnRep_SetLowFoodValue();
    
    UFUNCTION()
    virtual void OnRep_SetLowFood();
    
    UFUNCTION()
    virtual void OnRep_SetForcedBodyGoreValue();
    
protected:
    UFUNCTION()
    void OnRep_RazorbarkThornStacks();
    
private:
    UFUNCTION()
    void OnRep_MyDamageCauser();
    
public:
    UFUNCTION()
    virtual void OnRep_IsNowDead();
    
protected:
    UFUNCTION()
    void OnRep_IsAIControlled();
    
public:
    UFUNCTION()
    void OnRep_HallucinationStatusChanged();
    
    UFUNCTION()
    void OnRep_GroupUpdate();
    
    UFUNCTION()
    void OnRep_GroupLeaderUpdate();
    
    UFUNCTION()
    void OnRep_GroupId();
    
    UFUNCTION()
    void OnRep_GroupAdminUpdate();
    
    UFUNCTION()
    void OnRep_GodMode();
    
private:
    UFUNCTION()
    void OnRep_FatalWoundGraceActive();
    
    UFUNCTION()
    void OnRep_DeathRagdollVelocity();
    
protected:
    UFUNCTION()
    virtual void OnRep_CustomizerData();
    
public:
    UFUNCTION()
    void OnRep_CorpseType();
    
    UFUNCTION()
    virtual void OnRep_AbilityStateChanged();
    
    UFUNCTION()
    virtual void OnInteractableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    virtual void OnInteractableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void OnFallDamageApplied(float FallHeightRatio);
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void OnEat(AActor* EatenSource);
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnDeath();
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void OnDamaged(ATICharacterBase* Attacker, float Damage);
    
public:
    UFUNCTION()
    void OnCorpseDisableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnCorpseDisableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION()
    void OnCapsuleEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnCapsuleBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
    UFUNCTION(BlueprintCallable)
    virtual void OnApplyDamage(ATICharacterBase* Target, const FName& HitBoneName, float DamageValue);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastStopMontage(UAnimMontage* Montage);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastSetToStopMontagesOnMovement();
    
    UFUNCTION(NetMulticast, Unreliable)
    void MulticastRuntimeBiteGore(ATICharacterBase* Attacker, float Damage, const FVector& ImpactPoint, const FVector& ImpactNormal, const FName& HitBone);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastPlayMontage(UAnimMontage* Montage, float StartPosition, bool bIgnoreOwner);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MulticastFireCharacterEffectAndSounds(FName EffectName, bool bIsVocal, FName BoneName, bool bIsImpact, FVector ImpactPoint, FRotator ImpactRotation, bool bRespectBoneRotation, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Volume, float Pitch, bool bAttachParticle);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void MulticastEventReceiverByTag(FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable, WithValidation)
    void MulticastBonePhysicsAlive();
    
    UFUNCTION(BlueprintCallable)
    virtual bool LimitSprintingToForward();
    
    UFUNCTION(BlueprintPure)
    bool IsWaterwalking();
    
    UFUNCTION(BlueprintPure)
    bool IsWallowMasked();
    
    UFUNCTION(BlueprintPure)
    bool IsUsingSpecialRestAnimations();
    
    UFUNCTION(BlueprintPure)
    bool IsUseInputHeld() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsUnderwater();
    
    UFUNCTION(BlueprintPure)
    bool IsThunderstorm();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsSwimming() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsSubadult() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsStunned() const;
    
    UFUNCTION(BlueprintPure)
    bool IsSecondaryOnCooldown() const;
    
    UFUNCTION(BlueprintPure)
    bool IsRaining();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsPrimeElder();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsPounced() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsOnGround() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsMoving() const;
    
    UFUNCTION(BlueprintPure)
    bool IsMale() const;
    
    UFUNCTION(BlueprintPure)
    float IsLifecycleMutationEquipped(FName MutationToCheck) const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsJuvenile() const;
    
    UFUNCTION(BlueprintPure)
    bool IsInteractionAutoAlignPendingUse() const;
    
    UFUNCTION(BlueprintPure)
    bool IsInteractionAutoAlignActive() const;
    
    UFUNCTION(BlueprintPure)
    bool IsInteractionAlignedWith(const AActor* TargetActor, float AdditionalTolerance) const;
    
    UFUNCTION(BlueprintPure)
    bool IsHoldingPieceWithoutPickup();
    
    UFUNCTION(BlueprintPure)
    bool IsHeadFractured() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsHatchling() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsGrappled() const;
    
    UFUNCTION(BlueprintPure)
    bool IsGodMode();
    
    UFUNCTION(BlueprintPure)
    bool IsGastrolithDigesting();
    
    UFUNCTION(BlueprintPure)
    virtual bool IsFlying() const;
    
    UFUNCTION(BlueprintPure)
    bool IsFemale() const;
    
    UFUNCTION(BlueprintPure)
    bool IsFatalWoundGraceActive() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsElder() const;
    
    UFUNCTION(BlueprintPure)
    bool IsBodyFractured() const;
    
    UFUNCTION(BlueprintPure)
    bool IsBleedingClogged() const;
    
    UFUNCTION(BlueprintPure)
    bool IsBleeding();
    
    UFUNCTION(BlueprintPure)
    bool IsAttackOnCooldown() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsAnyPlayerClose(float CullDistSq);
    
    UFUNCTION(BlueprintPure)
    virtual bool IsAnyMontagePlaying() const;
    
    UFUNCTION(BlueprintPure)
    bool IsAIControlled() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool IsAdult() const;
    
    UFUNCTION(Client, Unreliable, WithValidation)
    void InterruptLocalVocals(ATICharacterBase* Caller);
    
    UFUNCTION()
    void InteractGroupInvite(bool bAcceptInvite);
    
protected:
    UFUNCTION(BlueprintCallable)
    void InputFreeLookReleased();
    
    UFUNCTION(BlueprintCallable)
    void InputFreeLookPressed();
    
public:
    UFUNCTION()
    void IncreaseSaltWalterCounter(float DrinkAmount);
    
    UFUNCTION()
    void IncreaseHeightenedTimeCounter();
    
    UFUNCTION()
    void IncreaseAnyDietsTimeCounter();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HeartbeatOut();
    
    UFUNCTION(BlueprintCallable)
    void HeartbeatIn();
    
public:
    UFUNCTION(BlueprintPure)
    bool HasVomitDebuff();
    
    UFUNCTION(BlueprintPure)
    bool HasTag(const FGameplayTag Tag) const;
    
    UFUNCTION(BlueprintPure)
    bool HasAnyVenomStack();
    
    UFUNCTION(BlueprintCallable)
    bool HasAnyMatchingGameplayTags(const FGameplayTagContainer& WithTags);
    
    UFUNCTION(BlueprintPure)
    bool HasAnyDietSource(ETIFoodType NewFoodType);
    
    UFUNCTION(BlueprintCallable)
    virtual void HandleInWaterDeadBody();
    
    UFUNCTION(BlueprintCallable)
    virtual void HandleDeadBody(bool bDoSpecialPickup);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void GrabPhysicsCharacter(ATICharacterBase* CharToGrab);
    
    UFUNCTION()
    ATIAIWorldSpawner* GetWorldAISpawner();
    
    UFUNCTION(BlueprintPure)
    float GetWeightValueFromSpecificPointInCurve(float CurveGrowthValue);
    
    UFUNCTION(BlueprintPure)
    virtual float GetWeight() const;
    
    UFUNCTION(BlueprintPure)
    float GetWaterLevel();
    
    UFUNCTION(BlueprintPure)
    bool GetWantsToTrot();
    
    UFUNCTION(BlueprintPure)
    bool GetWantsToSprint();
    
    UFUNCTION(BlueprintPure)
    virtual float GetVisualGrowthFromJuvenileToAdult() const;
    
    UFUNCTION(BlueprintPure)
    EVenomStatus GetVenomStatus() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetUniqueID();
    
    UFUNCTION(BlueprintPure)
    virtual float GetThirst() const;
    
    UFUNCTION(BlueprintPure)
    float GetSwimmingFloorProximityNoInterp();
    
    UFUNCTION(BlueprintPure)
    float GetSwimmingFloorProximity();
    
    UFUNCTION(BlueprintPure)
    FString GetSteamId() const;
    
protected:
    UFUNCTION(BlueprintPure)
    virtual float GetStaminaRegenMultiplier();
    
    UFUNCTION(BlueprintPure)
    virtual float GetStaminaDecay(const FVector& Velocity);
    
public:
    UFUNCTION(BlueprintPure)
    virtual float GetStamina() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetStabilityMultiplier(FVector AttackerLocation);
    
    UFUNCTION(BlueprintPure)
    float GetSprintSpeedValueFromSpecificPointInCurve(float CurveGrowthValue) const;
    
    UFUNCTION(BlueprintPure)
    float GetSprintPressTime();
    
    UFUNCTION(BlueprintPure)
    virtual float GetSpecialDamageMultiplier(ATICharacterBase* Target);
    
    UFUNCTION(BlueprintPure)
    virtual float GetScale() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetRottenValue() const;
    
    UFUNCTION(BlueprintPure)
    FReplicatedMutationsData GetReplicatedMutationsData() const;
    
    UFUNCTION(BlueprintCallable)
    float GetRemainingDurationOfActiveGEByTag(FGameplayTag AppliedEffectTag);
    
    UFUNCTION(BlueprintPure)
    virtual float GetReflectionDamageMultiplier();
    
    UFUNCTION(BlueprintPure)
    int32 GetRazorbarkThornStacks() const;
    
protected:
    UFUNCTION(BlueprintNativeEvent)
    void GetPerceptionLocRot(FVector& OutLocation, FRotator& OutRotation) const;
    
public:
    UFUNCTION(BlueprintPure)
    virtual float GetPackValueMixed() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetPackValue() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetPackRange() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetOxygen() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetOriginalMaxThirst() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetOriginalMaxStamina() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetOriginalMaxHunger() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetOdor() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetNightVisionRange() const;
    
    UFUNCTION(BlueprintPure)
    FNegativeEffects GetNegativeEffectsData() const;
    
    UFUNCTION(BlueprintPure)
    ATIGoreBase* GetNearbyPickablePiece();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetMyDamageCauser();
    
    UFUNCTION(BlueprintPure)
    float GetMutationWalkingSpeedMultiplier();
    
    UFUNCTION(BlueprintPure)
    float GetMutationSwimmingSpeedMultiplier();
    
    UFUNCTION(BlueprintPure)
    FMutationsRequirements GetMutationRequirementsData() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMovementSpeed() const;
    
    UFUNCTION(BlueprintPure)
    float GetMouthGoreValue();
    
    UFUNCTION(BlueprintPure)
    UTIDinosaurMontages* GetMontages();
    
    UFUNCTION(BlueprintCallable)
    bool GetMigrationsEnabled();
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxThirst() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxStamina() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxRottenValue() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxOxygen() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxLockedDamage() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxHunger() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxHealth() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetMaxGroupSize();
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxFoodValue() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetMaxBlood() const;
    
    UFUNCTION(BlueprintPure)
    float GetLowHealthValue();
    
    UFUNCTION(BlueprintPure)
    virtual float GetLockedDamage() const;
    
    UFUNCTION(BlueprintPure)
    TArray<ATICharacterBase*> GetListOfPouncers() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FString> GetListOfPointsUsed();
    
    UFUNCTION(BlueprintPure)
    bool GetLevel2Infected() const;
    
    UFUNCTION(BlueprintPure)
    bool GetLevel1Infected() const;
    
    UFUNCTION(BlueprintPure)
    float GetLegsFractureStateRecoverPercentage();
    
    UFUNCTION(BlueprintPure)
    virtual float GetLegsFractureMaxHealth() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetLegsFractureHealth() const;
    
    UFUNCTION(BlueprintPure)
    FName GetLatchSocketName();
    
    UFUNCTION(BlueprintPure)
    bool GetLatchPinResult(ATICharacterBase* PounceAttacker);
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetLastDamagedTarget();
    
    UFUNCTION(BlueprintPure)
    float GetJuvenileMontageToPlayRate();
    
    UFUNCTION(BlueprintPure)
    UAnimMontage* GetJuvenileMontageToPlay();
    
    UFUNCTION(BlueprintPure)
    virtual float GetJumpStaminaCost() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsSheltered();
    
    UFUNCTION(BlueprintPure)
    bool GetIsPotentialHack();
    
    UFUNCTION(BlueprintPure)
    bool GetIsJuvenileForDiet() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsGroupLeader();
    
    UFUNCTION(BlueprintPure)
    bool GetIsGroupAdmin();
    
    UFUNCTION(BlueprintPure)
    bool GetIsDev();
    
    UFUNCTION(BlueprintCallable)
    bool GetIsBones();
    
    UFUNCTION(BlueprintPure)
    bool GetIsAlive() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsAdmin();
    
    UFUNCTION(BlueprintPure)
    AActor* GetInteractionTargetActor() const;
    
    UFUNCTION(BlueprintCallable)
    virtual FString GetIdString();
    
    UFUNCTION(BlueprintPure)
    int32 GetId();
    
    UFUNCTION(BlueprintPure)
    virtual float GetHungerOffset() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHunger() const;
    
protected:
    UFUNCTION(BlueprintPure)
    float GetHeartbeatSpeed();
    
    UFUNCTION(BlueprintPure)
    virtual float GetHealthRegenMultiplier();
    
public:
    UFUNCTION(BlueprintPure)
    virtual float GetHealth() const;
    
    UFUNCTION(BlueprintPure)
    float GetHeadFractureStateRecoverPercentage();
    
    UFUNCTION(BlueprintPure)
    virtual float GetHeadFractureMaxHealth() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetHeadFractureHealth() const;
    
    UFUNCTION(BlueprintPure)
    EHallucinationStatus GetHallucinationStatus();
    
    UFUNCTION(BlueprintPure)
    virtual float GetGrowthFromJuvenileToAdult() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetGrowth() const;
    
    UFUNCTION(BlueprintPure)
    TArray<ATICharacterBase*> GetGroupMembers() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetGroupID();
    
    UFUNCTION(BlueprintPure)
    float GetGroundPitch();
    
    UFUNCTION(BlueprintPure)
    FVector GetGroundNormal();
    
    UFUNCTION(BlueprintPure)
    bool GetGrappledCriteriaResult();
    
    UFUNCTION(BlueprintPure)
    EGastrolithStage GetGastrolithStage() const;
    
    UFUNCTION(BlueprintPure)
    float GetGastrolithAmount() const;
    
    UFUNCTION(BlueprintPure)
    FString GetFriendSpawnCode();
    
    UFUNCTION(BlueprintPure)
    virtual float GetFractureResistance() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetFoodValue() const;
    
    UFUNCTION(BlueprintPure)
    FString GetFoodTypeName();
    
    UFUNCTION(BlueprintPure)
    float GetFallHeightRatio(float VelocityZ);
    
    UFUNCTION(BlueprintPure)
    float GetFallDamageRatio();
    
    UFUNCTION(BlueprintPure)
    int32 GetElderReplicationStacks() const;
    
    UFUNCTION(BlueprintPure)
    float GetEggCarryMinimumGrowthSmall();
    
    UFUNCTION(BlueprintPure)
    float GetEggCarryMinimumGrowthMedium();
    
    UFUNCTION(BlueprintPure)
    float GetEggCarryMinimumGrowthLarge();
    
    UFUNCTION(BlueprintPure)
    AActor* GetEdibleNearby();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetDraggerCarrier();
    
    UFUNCTION(BlueprintPure)
    ATIGoreBase* GetDraggedPickablePiece();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetDraggedActor() const;
    
    UFUNCTION(BlueprintPure)
    float GetDietWeightThreshold() const;
    
    UFUNCTION(BlueprintPure)
    virtual EDietTier GetDietTier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetDefensePower() const;
    
    UFUNCTION(BlueprintCallable)
    UTIGameplayAbilityDamaging* GetDamagingAbilityFromClassPath(const FString& ClassPath);
    
    UFUNCTION(BlueprintPure)
    FDamageArea GetDamageArea(const FName BoneName) const;
    
    UFUNCTION(BlueprintPure)
    FCustomizerDataBase GetCustomizerData();
    
    UFUNCTION()
    float GetCurrentWaterDepth();
    
    UFUNCTION(BlueprintPure)
    float GetCorpseStateEnterTime() const;
    
    UFUNCTION(BlueprintPure)
    float GetCorpseSmellRadius();
    
    UFUNCTION(BlueprintPure)
    virtual float GetClawDamageMultiplier() const;
    
    UFUNCTION(BlueprintPure)
    UTICharacterMovementComponentBase* GetCharacterMovementComponent();
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetCharacterById(int32 CharacterId) const;
    
    UFUNCTION(BlueprintPure)
    UTICharacterAssets* GetCharacterAssets();
    
    UFUNCTION(BlueprintPure)
    bool GetCanUseFriendlyCode();
    
    UFUNCTION(BlueprintPure)
    float GetBodyFractureStateRecoverPercentage();
    
    UFUNCTION(BlueprintPure)
    virtual float GetBodyFractureModifier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetBodyFractureMaxHealth() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetBodyFractureHealth() const;
    
    UFUNCTION(BlueprintPure)
    float GetBloodLossStaminaCostMultiplier() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetBloodDecay() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetBlood() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetBleedResistance() const;
    
    UFUNCTION(BlueprintPure)
    float GetBaseWeightValueFromAdult() const;
    
    UFUNCTION(BlueprintPure)
    float GetBalanceValue(FName RowName) const;
    
    UFUNCTION(BlueprintPure)
    float GetBacteria() const;
    
    UFUNCTION(BlueprintPure)
    float GetAvailableMaxStamina() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FMutationsData> GetAvailableLifecycleMutationsAll() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FMutationsData> GetAvailableLifecycleMutations() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FName> GetAvailableDismembermentBones() const;
    
    UFUNCTION(BlueprintPure)
    FVector GetAudioListeningLocation() const;
    
    UFUNCTION(BlueprintPure)
    virtual float GetAttackPower() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FMutationsData> GetAllEnabledLifecycleMutationsAll() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FMutationsData> GetAllEnabledLifecycleMutations() const;
    
    UFUNCTION(BlueprintPure)
    FGameplayTagContainer GetAllAbilitiesContainer();
    
    UFUNCTION()
    float GetActorScaledCapsuleHeight();
    
    UFUNCTION(BlueprintPure)
    TEnumAsByte<EAbilityState> GetAbilityState() const;
    
    UFUNCTION(BlueprintPure)
    UTIGameplayAbilitySet* GetAbilitySet();
    
    UFUNCTION(BlueprintCallable)
    void GenerateEncryptedFriendSpawnCode();
    
    UFUNCTION()
    virtual void ForceVomit();
    
    UFUNCTION()
    void ForceOverlapsAfterTeleport();
    
    UFUNCTION(BlueprintCallable)
    void ExternalPickup();
    
    UFUNCTION(BlueprintCallable)
    void ExternalInteractableBoxOverlap(AActor* OtherActor);
    
    UFUNCTION(Client, Unreliable, WithValidation)
    void ExecuteLongRoarEffect(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter, bool bIsGroupMember);
    
protected:
    UFUNCTION(BlueprintCallable)
    void EndSecondaryCooldown();
    
    UFUNCTION(BlueprintCallable)
    void EndAttackCooldown();
    
public:
    UFUNCTION(BlueprintCallable)
    void EnablePhysicsInteraction(bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    void EnableMeshQuery(bool bFromServer);
    
    UFUNCTION(BlueprintCallable)
    bool DismemberByBone(FName BoneName);
    
    UFUNCTION(BlueprintCallable)
    void DismemberAllUsingProfileDelays();
    
    UFUNCTION(BlueprintCallable)
    void DismemberAll(const TArray<float>& Delays);
    
    UFUNCTION()
    void DisableServerRagdoll();
    
    UFUNCTION(BlueprintCallable)
    void DisableMeshQuery(bool bFromServer);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void DisableFullPhysics();
    
    UFUNCTION(BlueprintPure)
    TArray<FString> DietSourceNamesByNutrient(ENutrientType ChosenNutrient);
    
    UFUNCTION()
    void DetermineNetUpdateFrequency();
    
    UFUNCTION(BlueprintCallable)
    void DestroyCorpse();
    
    UFUNCTION()
    virtual void DestroyCameraComponent();
    
    UFUNCTION()
    void DestroyAllOrgansAndDropEggs();
    
    UFUNCTION(BlueprintCallable)
    void DecreaseRottenValue();
    
    UFUNCTION(BlueprintCallable)
    void DeactivateBuyoancyStabilizer();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void DamagePlant(ATIEdiblePlant* Plant, float Damage);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void DamageNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void DamageFruit(ATIFruitBase* Fruit);
    
    UFUNCTION(BlueprintCallable)
    void CustomSetReplication(bool bShouldReplicate);
    
    UFUNCTION(BlueprintCallable)
    void CorpseCheckFloor();
    
    UFUNCTION(BlueprintCallable)
    void ClientStartCameraShake(TSubclassOf<UCameraShakeBase> CameraShake);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void ClientSendAbilitySpecialEventByTag(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void ClientRequestToWakeUp();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void ClientPounceLatchDismount();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientInteractGroupInvite(bool bAcceptInvite);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientClearCooldowns();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientBlinded();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ClearBlindIfUnderwater();
    
public:
    UFUNCTION(BlueprintCallable)
    void ClearBlind();
    
protected:
    UFUNCTION(BlueprintCallable)
    void CleanUpAfterLogout();
    
public:
    UFUNCTION()
    void CheckMigration();
    
    UFUNCTION(BlueprintCallable)
    void CheckForClosestInteractableOverlappingObject();
    
    UFUNCTION(BlueprintCallable)
    void CheckAndApplyVenom(float StackDelay, float DamagePerSecond);
    
    UFUNCTION(BlueprintCallable)
    void CheckAndApplyHallucination(float AttackDamage, float AttackerWeight);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanTrot() const;
    
    UFUNCTION(BlueprintCallable)
    virtual bool CanSprint();
    
    UFUNCTION(BlueprintPure)
    virtual bool CanSecondaryAttack() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool CanPrimaryAttack() const;
    
    UFUNCTION(BlueprintPure)
    bool CanMove(bool bIgnoreUI);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanLook() const;
    
    UFUNCTION(BlueprintPure)
    virtual bool CanInteract(bool bGroundOnly);
    
    UFUNCTION(BlueprintCallable)
    virtual bool CanEat();
    
    UFUNCTION(BlueprintPure)
    bool CanDive();
    
    UFUNCTION(BlueprintPure)
    bool CanDismemberBone(FName BoneName) const;
    
    UFUNCTION(BlueprintCallable)
    void CancelPendingInteractionAutoAlign();
    
    UFUNCTION(BlueprintCallable)
    void CancelAbilities(const FGameplayTagContainer& WithTags);
    
    UFUNCTION(BlueprintPure)
    virtual bool CanAlignToTerrain();
    
protected:
    UFUNCTION(BlueprintPure)
    virtual bool CanActivateFreeLook() const;
    
public:
    UFUNCTION()
    virtual void CallPrintDeathLog();
    
    UFUNCTION(BlueprintPure)
    static float CalculateVocalBreath(float StaminaRatio, float HealthRatio);
    
    UFUNCTION()
    void CalculateAndSetBleeding();
    
    UFUNCTION(BlueprintCallable)
    void CalculateAndDamageLimbs(float MainDamage, const FString& bone, bool bFromCrush);
    
    UFUNCTION(BlueprintCallable)
    void BeginSecondaryCooldown();
    
    UFUNCTION(BlueprintCallable)
    void BeginAttackCooldown();
    
protected:
    UFUNCTION(BlueprintCallable)
    void Autosave();
    
public:
    UFUNCTION(BlueprintCallable)
    void AttemptDestroy();
    
    UFUNCTION(BlueprintPure)
    bool AreLegsFractured() const;
    
    UFUNCTION(BlueprintCallable)
    void ApplyVomit(bool bOverride);
    
    UFUNCTION(BlueprintCallable)
    virtual void ApplyFallDamage(float VelocityZ);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ApplyDamage(ATICharacterBase* Target, const float Distance, bool bDamage, const FString& ClassPath, bool bApplyMouthGore, bool bApplyMouthGore2, const FName& HitBoneName, const FVector Location, const FVector Rotation, bool bRanged, bool bClaw, bool bImpale, bool bIgnoreReflection);
    
    UFUNCTION(BlueprintCallable)
    void AddSpecificTag(const FGameplayTag TagToAdd);
    
    UFUNCTION(BlueprintCallable)
    void AddMudLocationalEffect(float NewMudAmount);
    
    UFUNCTION(BlueprintCallable)
    void AddListOfPouncers(ATICharacterBase* NewPouncer);
    
    UFUNCTION(BlueprintCallable)
    void AddListOfPointsUsed(const FString& AddPoint);
    
    UFUNCTION(BlueprintCallable)
    void AddDustLocationalEffect(float NewDustAmount);
    
    UFUNCTION(BlueprintCallable)
    void AddDirtLocationalEffect(float NewDirtAmount);
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual void AddCharacterAbilities();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void AddBacteria(float DeltaValue);
    
    UFUNCTION()
    void AddAndCheckFractureCounter();
    
    UFUNCTION()
    void ActivateNearbyVenomVocal(EVenomStatus Status);
    
    UFUNCTION(BlueprintCallable)
    void ActivateDeadbody(bool bDoSpecialPickup, float RagdollTimer);
    
    UFUNCTION(BlueprintCallable)
    void ActivateBuyoancyStabilizer();
    
    UFUNCTION(BlueprintCallable)
    void ActivateBonesPhysicsAliveFull();
    
    UFUNCTION(BlueprintCallable)
    void ActivateBonesPhysicsAlive();
    
    UFUNCTION(BlueprintCallable)
    void ActivateBonesPhysics(FName BoneToUse);
    
    virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
};
