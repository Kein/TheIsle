#include "TICharacterBase.h"
#include "TIAbilitySystemComponent.h"
#include "TIAntiCheatComponent.h"
#include "TIAttributeSetBase.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "TIDismembermentComponent.h"
#include "Components/SceneComponent.h"
#include "TIFootstepsComponent.h"
#include "Components/AudioComponent.h"
#include "Components/BoxComponent.h"
#include "Camera/CameraComponent.h"
#include "Components/WidgetComponent.h"
#include "NavigationInvokerComponent.h"
#include "PhysicsEngine/PhysicalAnimationComponent.h"
#include "PhysicsEngine/PhysicsConstraintComponent.h"
#include "PhysicsEngine/PhysicsHandleComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "TIRuntimeGoreComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Components/SplineComponent.h"
#include "GameplayTagContainer.h"
#include "TICharacterMovementComponentBase.h"
#include "Landscape.h"
#include "Engine/StaticMeshActor.h"
#include "LandscapeMeshProxyActor.h"
#include "LandscapeStreamingProxy.h"
#include "SkeletalMeshComponentBudgeted.h"
#include "Net/UnrealNetwork.h"

ATICharacterBase::ATICharacterBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTICharacterMovementComponentBase>(TEXT("CharMoveComp")).SetDefaultSubobjectClass<USkeletalMeshComponentBudgeted>(TEXT("CharacterMesh0"))) {
    this->AbilitySystemComponent = CreateDefaultSubobject<UTIAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
    this->AntiCheatComponent = CreateDefaultSubobject<UTIAntiCheatComponent>(TEXT("AntiCheatComponent"));
    this->AttributeSet = CreateDefaultSubobject<UTIAttributeSetBase>(TEXT("AttributeSetBase"));
    this->BuoyancyPlane = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BuoyancyPlane"));
    this->CorpseDisableDetector = CreateDefaultSubobject<USphereComponent>(TEXT("CorpseDisableDetector"));
    this->DismembermentComponent = CreateDefaultSubobject<UTIDismembermentComponent>(TEXT("Dismemberment"));
    this->DragLocation = CreateDefaultSubobject<USceneComponent>(TEXT("DragLocation"));
    this->FootstepsComponent = CreateDefaultSubobject<UTIFootstepsComponent>(TEXT("FootstepsComponent"));
    this->HeartbeatAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("HeartbeatAudio"));
    this->InteractableDetector = CreateDefaultSubobject<UBoxComponent>(TEXT("InteractableDetector"));
    this->MainCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("Main Camera"));
    this->NameWidget = CreateDefaultSubobject<UWidgetComponent>(TEXT("NameWidget"));
    this->NavigationInvoker = CreateDefaultSubobject<UNavigationInvokerComponent>(TEXT("NavigationInvoker"));
    this->PhysicalAnimation = CreateDefaultSubobject<UPhysicalAnimationComponent>(TEXT("PhysicalAnim"));
    this->PhysCons = CreateDefaultSubobject<UPhysicsConstraintComponent>(TEXT("PhysicsConstraints"));
    this->PhysicsHandleComponent = CreateDefaultSubobject<UPhysicsHandleComponent>(TEXT("PhysicsHandle"));
    this->PouncebleArea = CreateDefaultSubobject<UBoxComponent>(TEXT("PouncebleArea"));
    this->RibsMeatMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("RibsMeatMesh"));
    this->RuntimeGoreComponent = CreateDefaultSubobject<UTIRuntimeGoreComponent>(TEXT("RuntimeGore"));
    this->SkeletonMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletonMesh"));
    this->SpringArm = CreateDefaultSubobject<USpringArmComponent>(TEXT("Spring Arm"));
    this->ThroatMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ThroatMesh"));
    this->ThroatSpline = CreateDefaultSubobject<USplineComponent>(TEXT("ThroatSpline"));
    this->bCanBeInCluster = true;
    SetNetUpdateFrequency(19.0f);
    SetMinNetUpdateFrequency(15.0f);
    this->AutoPossessAI = EAutoPossessAI::Disabled;
    this->bSafeIsDev = false;
    this->bSafeIsAdmin = false;
    this->ProjectileMaxEndDistance = 4500.0f;
    this->DefaultNetCullDistance = 2.025e+09f;
    this->bAbilitiesGiven = false;
    this->GeneralSettings.ClassName = TEXT("Default");
    this->GeneralSettings.bCanWallow = true;
    this->bTeleportRequested = false;
    this->PushForceMultiplier = 1.0f;
    this->SkyActor = nullptr;
    this->WeatherActor = nullptr;
    this->WetDirection = 0.0f;
    this->RainIndexIntensity = 0;
    this->ID = 0;
    this->bPotentialHack = false;
    this->bIsZombieMode = false;
    this->FootprintsFadeOutReducer = 0.0f;
    this->bIsMutationEnabled = true;
    this->AttributeCurveDataTable = nullptr;
    this->RestCurveData = nullptr;
    this->NVUnderwaterRangeCurveData = nullptr;
    this->AttributeBalanceDataTable = nullptr;
    this->VocalsDataTable = nullptr;
    this->EatingChunkPiece = nullptr;
    this->StretchChunkPiece = nullptr;
    this->CharacterAssets = nullptr;
    this->AbilitySet = nullptr;
    this->Montages = nullptr;
    this->CrouchedMontages = nullptr;
    this->SmallVocalsSubmix = nullptr;
    this->MediumVocalsSubmix = nullptr;
    this->LargeVocalsSubmix = nullptr;
    this->LatestVocalSound = nullptr;
    this->bBypassServerPersistence = false;
    this->MasterDecayTimer = 1.0f;
    this->AttackCooldown = 0.3f;
    this->bIsAttackOnCooldown = false;
    this->SecondaryCooldown = 0.5f;
    this->bIsSecondaryOnCooldown = false;
    this->BlindedDuration = 30.0f;
    this->AllAbilitiesContainer = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ClientLungeReceiver")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ClientPounceReceiver")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.CrushRelease")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.DisablePickUp")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.FootprintScent")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.LungeExecuted")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PouncedBigBack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PouncedBigFront")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PouncedBigLeft")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PouncedBigRight")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PounceDismount")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PounceExecuted")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PounceFlung")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PounceMoveLeft")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.PounceMoveRight")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.RestGetUpExecuted")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ScentVisible")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ServerLungeReceiver")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ServerPounceReceiver")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.ServerShake")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Passive.WaterSense")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.ApexAmbush")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Beg")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Block")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.BurrowDig")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.DefensiveCounter")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.DefensiveCounterLeft")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.DefensiveCounterRight")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.DefensiveStance")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Evade")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Forage")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Graze")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Hatch")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.MuscleSpasm")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Nest")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.OpenCorpse")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PickingUp")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PickUp")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PickUp.External")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PickUp.Impale")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PickUp.SchoolFish")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PouncedBuck")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PounceLatchAttack1")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PounceLatchAttack2")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PrimaryAttack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PrimaryAttackStationary")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Rest")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Salt")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Scent")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.BlockManualCancel")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.Charge")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.ChargeHeadbutt")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.DeinoLunge")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.HeadButt")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.TroodonPounce")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttack.UtahPounce")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttackStationary")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondarySpecial")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Shake")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SharpenClaws")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.ShootPistol")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Signal")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SparToggle")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Spear")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SpearAttack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SpecialAttack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.TapAttack")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Thrash")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Throw")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Use")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Vocalize")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VocalizeVenomEnvenomated")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VocalizeVenomStack1")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VocalizeVenomStack2")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VoiceBroadcast")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VoiceFriendly")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VoiceHelp")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VoiceThreaten")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.VoiceThreatenAuto")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Wallow")), false)});
    this->DesyncTolerance = 600.0f;
    this->bCanDealDamageWithoutAttackTags = false;
    this->CurrentMovementStaminaDecay = 0.0f;
    this->DraggerCarrier = nullptr;
    this->bInteractionNothingSelected = false;
    this->bRemoteInteractionNothingSelected = false;
    this->bLastSentInteractionNothingSelected = false;
    this->bInteractionCycleHintAlone = false;
    this->HeldUsePressEndTime = 0.0f;
    this->NextHeldUsePressTime = 0.0f;
    this->HeldUsePressInputID = -1;
    this->HeldUseEatenPressTime = 0.0f;
    this->HeldUseNextPieceEndTime = 0.0f;
    this->HeldUseNextPieceKind = 0;
    this->HeldUseNextPieceFoodType = 0;
    this->HeldUseApproachEndTime = 0.0f;
    this->CachedInteractionMouthReach = -1.0f;
    this->InteractionHighlightPostProcessMID = nullptr;
    this->CorpseStateEnterTime = 0.0f;
    this->bIsCurrentAttackPenetrating = false;
    this->LowHealth = 0.0f;
    this->MouthGore = 0.0f;
    this->MouthGore2 = 0.0f;
    this->LowFood = 0;
    this->LowFoodValue = 0.0f;
    this->RottenMaskValue = 0.0f;
    this->ForcedBodyGoreValue = 0.0f;
    this->EdibleNearby = nullptr;
    this->DraggedActor = nullptr;
    this->DraggedPickablePiece = nullptr;
    this->PickablePieceNearby = nullptr;
    this->LastSurfaceHit = EPhysicalSurface::SurfaceType_Default;
    this->bOverlappingWaterVolume = false;
    this->bIsTouchingAPlayer = false;
    this->PouncebleNearby = nullptr;
    this->NearbyNest = nullptr;
    this->bBeingPickedUp = false;
    this->GorePile = nullptr;
    this->InteractableNearby = nullptr;
    this->GoreIntestine = nullptr;
    this->GoreHeart = nullptr;
    this->GoreStomach = nullptr;
    this->GoreLungLeft = nullptr;
    this->GoreLungRight = nullptr;
    this->SchoolFishToSpawn = nullptr;
    this->bScaleSchoolFishPickupToCharacter = true;
    this->bCanTriggerBirdFlock = true;
    this->HeadInteractLocation = FVector(0.0, 0.0, 0.0);
    this->SpawnedChunkPiece = nullptr;
    this->SpawnedStretchChunkPiece = nullptr;
    this->bSpawnedGoreLimbs = false;
    this->SwallowManager = nullptr;
    this->RoarFrequency = 0.0f;
    this->InteractionAutoAlignTolerance = 12.0f;
    this->HallucinationRegenCooldowntime = 60.0f;
    this->HallucinatinRegenTime = 300.0f;
    this->bBlockPickUp = false;
    this->bIsSwallowing = false;
    this->HallucinationFog = nullptr;
    this->LastHallucinationCauser = nullptr;
    this->AbilityState = EAbilityState::AS_None;
    this->bIsUsingSpecialRestAnimations = false;
    this->GastrolithAmount = 0.0f;
    this->GastrolithIngestionsToFull = 3;
    this->GastrolithFullDigestTime = 180.0f;
    this->EggCarryMinimumGrowthSmall = -1.0f;
    this->EggCarryMinimumGrowthMedium = -1.0f;
    this->EggCarryMinimumGrowthLarge = -1.0f;
    this->VenomStatus = EVenomStatus::EV_None;
    this->HallucinationStatus = EHallucinationStatus::EV_None;
    this->RemoteViewYaw = 0;
    this->bIsBleedingClogged = false;
    this->DeadBleedLimit = 0;
    this->BleedingPercentageFactor = 100.0f;
    this->DehydrationMultiplier = 1.0f;
    this->ActualBleedEffectorMultipler = 1.0f;
    this->SaltLickChosenNutrient = ENutrientType::EN_None;
    this->bMigrationEnabled = true;
    this->ElderReplicationStacks = 0;
    this->MendysMovementMultiplier = 1.0f;
    this->MendysTetherWeight = 0.0f;
    this->AttachedMendysPlant = nullptr;
    this->RazorbarkThornStacks = 0;
    this->RazorbarkThornsEffect = nullptr;
    this->HungerDecayToSet = 0.0f;
    this->ThirstDecayToSet = 0.0f;
    this->BiteDamageToSet = 0.0f;
    this->HungerThreshold = 1.0f;
    this->LockedDamageRatio = 0.5f;
    this->bSphereDetectorsGenerated = false;
    this->bIsWounded = false;
    this->TurnSpeed = 0.0f;
    this->PreviousYaw = 0.0f;
    this->bStopMontagesOnMovement = false;
    this->BodyMaterialInstance = nullptr;
    this->SpecialBodyMaterialInstance = nullptr;
    this->CannibalMaleDisplayColor = FLinearColor(0.2541521f, 0.09758735f, 0.09758735f, 1.0f);
    this->CannibalMarkingsColor = FLinearColor(0.2501583f, 0.2501583f, 0.2501583f, 1.0f);
    this->CannibalBodyColor = FLinearColor(0.3915725f, 0.3915725f, 0.3915725f, 1.0f);
    this->CannibalFlankColor = FLinearColor(0.7230551f, 0.6375968f, 0.5972018f, 1.0f);
    this->CannibalUnderbellyColor = FLinearColor(1.0f, 0.5271151f, 0.5332764f, 1.0f);
    this->CannibalEyeColor = FLinearColor(1.0f, 0.28744084f, 0.28744084f, 1.0f);
    this->CannibalSpecialBodyColor = FLinearColor(0.6653873f, 0.1070231f, 0.13013647f, 1.0f);
    this->CannibalSpecialMarkingsColor = FLinearColor(0.1384316f, 0.1384316f, 0.1384316f, 1.0f);
    this->IdleAnimManager = 0;
    this->JuvMontageFromActualAbility = nullptr;
    this->JuvMontageFromActualAbilityPlayRate = 0.0f;
    this->PlayIdleMontage = nullptr;
    this->WaterEmergeSound = nullptr;
    this->WaterSubmergeSound = nullptr;
    this->bUseClientObstacleAvoidance = false;
    this->bIsJumping = false;
    this->PlayerController = nullptr;
    this->MovementBlockingTags = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.PrimaryAttackStationary")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.SecondaryAttackStationary")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Rest")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Nest")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Ability.Skill.Wallow")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Event.Montage.WallowStart")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("State.PickedUp")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("State.Pounced")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("State.Lunged")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("State.Dead")), false), FGameplayTag::RequestGameplayTag(FName(TEXT("Status.DisableMovement")), false)});
    this->OriginalMeshRelativeLocation = FVector(0.0, 0.0, 0.0);
    this->MyWaterVolume = nullptr;
    this->WaterSource = nullptr;
    this->bIsRiverPPEnabled = false;
    this->ScaledHalfHeight = 88.0f;
    this->bStrafeShake = false;
    this->bSwimTraceHit = false;
    this->bWaterCloseEnough = false;
    this->bForceWaterConfinement = false;
    this->ForcedWaterConfinementSafeLocation = FVector(0.0, 0.0, 0.0);
    this->NextForcedWaterConfinementCheckTime = 0.0f;
    this->NextForcedWaterConfinementTeleportTime = 0.0f;
    this->LastWaterVolumeImpactPoint = -1000000.0f;
    this->WaterSurfaceNormal = FVector(0.0, 0.0, 0.0);
    this->AdditionalySwimTraceLength = 200.0f;
    this->ServerGroundTraceElapsed = 0.0f;
    this->LastAppliedNetCullDistanceSquared = -1.0f;
    this->LastAIPrivatePawnInfoUpdateTime = -FLT_MAX;
    this->CharacterMovementComponent = Cast<UTICharacterMovementComponentBase>(GetCharacterMovement());
    this->bDesiresToTrot = true;
    this->bDesiresToSprint = false;
    this->SprintPressTime = 0.0f;
    this->FallDamageRatio = 0.5f;
    this->SprintKeyToggleDuration = 0.2f;
    this->DiveThresholdModifier = 0.0f;
    this->FallDamageMult = 1.0f;
    this->LastFallDamageTime = 0.0f;
    this->MinimumTimeBetweenFallDamage = 0.2f;
    this->SwimmingFloorProximity = 0.0f;
    this->SwimmingFloorProximityNoInterp = 0.0f;
    this->GroundCheckDistance = 100.0f;
    this->WaterWalkingDistance = 50.0f;
    this->SwimmingFloorProximityInterpolationSpeed = 2.0f;
    this->GroundPitch = 0.0f;
    this->GroundNormal = FVector(0.0, 0.0, 0.0);
    this->bEnableTerrainAlignment = true;
    this->bEnableTerrainAlignmentUnderwater = false;
    this->TerrainAlignmentChannel = ECollisionChannel::ECC_PhysicsBody;
    this->TerrainAlignmentSpeed = 4.0f;
    this->TerrainPitchLimit_Forward = 25.0f;
    this->TerrainPitchLimit_Backward = 25.0f;
    this->TerrainRollLimit = 5.0f;
    this->TerrainClasses.Add(ALandscape::StaticClass());
    this->TerrainClasses.Add(AStaticMeshActor::StaticClass());
    this->TerrainClasses.Add(ALandscapeMeshProxyActor::StaticClass());
    this->TerrainClasses.Add(ALandscapeStreamingProxy::StaticClass());
    this->bStandingOnLandscape = false;
    this->AdditionalSprintingFov = 10.0f;
    this->SprintingFovInterpSpeed = 2.0f;
    this->bIsFirstPerson = false;
    this->bIsFreeLookActive = false;
    this->bCanAddControllerInput = true;
    this->FreeLookYaw = 0.0f;
    this->BaseTurnRate = 90.0f;
    this->MyDamageCauser = nullptr;
    this->LastDamagedTarget = nullptr;
    this->bWasKilledByPlayer = false;
    this->MyLastVenomPouncer = nullptr;
    this->MeshQueryEnableCount = 0;
    this->ReflectionDamageMultiplier = 0.5f;
    this->bIsGodMode = false;
    this->FatalWoundGraceMinimumSeconds = 4.0f;
    this->FatalWoundGraceMaximumSeconds = 5.0f;
    this->FatalWoundBleedingMultiplier = 8.0f;
    this->DeathViewTargetActor = nullptr;
    this->bCanCorpseMeshPose = false;
    this->bActivateDeadBodyOnce = false;
    this->bInitialSimulationEnded = false;
    this->bCanDisablePhysics = true;
    this->SpawnedFlies = nullptr;
    this->bIsDead = false;
    this->bFatalWoundGraceActive = false;
    this->DeathRagdollVelocity = FVector_NetQuantize10(0.0, 0.0, 0.0);
    this->CorpseType = ECorpseType::EF_None;
    this->CorpseSmellActor = nullptr;
    this->FoodType = ETIFoodType::None;
    this->HeartInToOutDelayShort = 0.15f;
    this->HeartInToOutDelayLong = 0.3f;
    this->HeartOutToInDelayShort = 0.35f;
    this->HeartOutToInDelayLong = 0.7f;
    this->BloodHeartbeatFast = 0.01f;
    this->BloodHeartbeatSlow = 0.1f;
    this->OxygenHeartbeatFast = 0.3f;
    this->OxygenHeartbeatSlow = 0.9f;
    this->VocalHeldTime = 0.0f;
    this->bAmbientWorldSpawned = false;
    this->AmbientWorldDespawnDelaySeconds = 90.0f;
    this->WorldAISpawner = nullptr;
    this->bIsAIControlled = false;
    this->bClientNearWater = false;
    this->LastClientWaterOverlapped = nullptr;
    this->CorpseSmellRadius = 2000.0f;
    this->LogoutCleanupDelay = 300.0f;
    this->AutosaveRate = 71.95349f;  // UHT_WARN: differs in the --compare-jmap dump (there: 70.71383): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->GroupId = -1;
    this->bIsGroupLeader = true;
    this->bIsGroupAdmin = false;
    this->NotificationWidget = nullptr;
    this->CollidersSphereRadius = 20.0f;
    this->BuoyancyPlane->SetupAttachment(GetRootComponent());
    this->CorpseDisableDetector->SetupAttachment(GetRootComponent());
    this->DragLocation->SetupAttachment(GetMesh(), TEXT("PickUpSocket"));
    this->HeartbeatAudio->SetupAttachment(GetMesh(), TEXT("DinoRef"));
    this->InteractableDetector->SetupAttachment(GetRootComponent());
    this->MainCamera->SetupAttachment(this->SpringArm);
    this->NameWidget->SetupAttachment(GetRootComponent());
    this->PhysCons->SetupAttachment(GetRootComponent());
    this->PouncebleArea->SetupAttachment(GetRootComponent());
    this->RibsMeatMesh->SetupAttachment(GetMesh());
    this->SkeletonMesh->SetupAttachment(GetMesh());
    this->SpringArm->SetupAttachment(GetRootComponent());
    this->ThroatMesh->SetupAttachment(GetMesh(), TEXT("DinoJaw"));
    this->ThroatSpline->SetupAttachment(GetMesh(), TEXT("PickUpSocket"));
}

void ATICharacterBase::WaitAndDestroyCorpse(float TimeToWait) {
}

void ATICharacterBase::VocalsInterruptBroadcast(ATICharacterBase* OriginActor) {
}

void ATICharacterBase::VerifyCurrentWaterDepth() {
}

void ATICharacterBase::VerifyAndRemoveBlockAbilitiesTag() {
}

void ATICharacterBase::VerifyAndAddBlockAbilitiesTag() {
}

void ATICharacterBase::VenomStackDamageOvertime(float Damage) {
}

void ATICharacterBase::UpdateUsingSpecialRestStateAnimations() {
}

void ATICharacterBase::UpdateSickStateTimeRemaining(float Time) {
}

void ATICharacterBase::UpdateEatBuffDebuff(AActor* EatenSource) {
}

void ATICharacterBase::UpdatedDinoDistanceTraveled() {
}

void ATICharacterBase::UpdateBleedingEffect(float NewDamageIncoming, float AttackBleedingMultiplier, bool bSetFromSave, TArray<float> DamageList, TArray<float> TimersList) {
}

void ATICharacterBase::UpdateBalanceValuesFromDT() {
}

void ATICharacterBase::TurnCorpseToRottenMeat() {
}

void ATICharacterBase::TurnCorpseToNotFresh() {
}

void ATICharacterBase::TurnCorpseToCarcass() {
}

void ATICharacterBase::TurnCorpseToBone() {
}

void ATICharacterBase::TryToSpawnHallucinationPawn() {
}

void ATICharacterBase::TryToSpawnHallucinationFog(int32 StrengthIndex) {
}

void ATICharacterBase::TryToSpawnGoreLimbs() {
}

void ATICharacterBase::TraceForWater() {
}

void ATICharacterBase::ToggleServerRagdoll(bool bActive) {
}

void ATICharacterBase::ToggleServerAnimation(bool bActivate) {
}

void ATICharacterBase::ToggleGroupNames_Implementation(bool bHideNames) {
}

float ATICharacterBase::TakeDamage(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) {
    return 0;
}

void ATICharacterBase::StopVocals(ATICharacterBase* Caller) {
}

void ATICharacterBase::StopRainEffects() {
}

void ATICharacterBase::StopGastrolithHungerDeplet() {
}

void ATICharacterBase::StatusDecay() {
}

void ATICharacterBase::StartZombieInfectionLevel2() {
}

void ATICharacterBase::StartZombieInfectionLevel1() {
}

void ATICharacterBase::StartTimeToResetLastTargetHit(float Time) {
}

void ATICharacterBase::StartTimerToResetVocal() {
}

void ATICharacterBase::StartTimerToResetExtraRottenDecreaser() {
}

void ATICharacterBase::StartTimerToGoFromPinnedToNormal(float Time) {
}

void ATICharacterBase::StartRainIncreasingWetEffectAmount() {
}

void ATICharacterBase::StartRainEffects(int32 RainIntensity) {
}

void ATICharacterBase::StartLogoutCleanup() {
}

void ATICharacterBase::StartIncreasingMudDryAmount() {
}

void ATICharacterBase::StartIncreasingDuckweedDryAmount() {
}

void ATICharacterBase::StartIncreasingBloodDryAmount() {
}

void ATICharacterBase::StartGastrolithHungerDeplet() {
}

void ATICharacterBase::StartDecreasingWetEffectAmount() {
}

void ATICharacterBase::StaminaDecay() {
}

void ATICharacterBase::StaggerTarget_Implementation(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector Direction) {
}
bool ATICharacterBase::StaggerTarget_Validate(UTICharacterMovementComponentBase* MovementComponent, const float Distance, FVector Direction) {
    return true;
}

void ATICharacterBase::SpecialDeathFromServer_Implementation() {
}

void ATICharacterBase::SpawnVocals(float Magnitude, FName VocalName) {
}

void ATICharacterBase::SpawnSwallowManagerActor() {
}

void ATICharacterBase::SpawnPieceOfMeat(TSubclassOf<ATIGoreBase> MeatToSpawn, bool bKeepPreviewSize, bool bIsFish, bool bIsEgg, float EggFoodValue, float EggCarbValue, float EggProteinValue, float EggLipidValue, FVector Scale, bool bCanGiveNutrients, ATICharacterBase* GoreSource, ATIEdiblePlant* PlantSource) {
}

void ATICharacterBase::SpawnGoreLimbs() {
}

void ATICharacterBase::SpawnEatingGoreChunk(bool bStretch) {
}

void ATICharacterBase::SpawnCorpseFliesTimer() {
}

void ATICharacterBase::SpawnCorpseFlies() {
}

void ATICharacterBase::ShowScreenHint(const FString& TextToShow) {
}

bool ATICharacterBase::ShouldUseRestingHealthRegen() {
    return false;
}

bool ATICharacterBase::ShouldUseRestingBloodRegen() {
    return false;
}

bool ATICharacterBase::ShouldUseClientObstacleAvoidance() const {
    return false;
}

bool ATICharacterBase::ShouldUpdateSwimmingFloorProximity() {
    return false;
}

bool ATICharacterBase::ShouldReduceJuvenileStaminaConsumption() {
    return false;
}

bool ATICharacterBase::ShouldIgnoreVelocityLimit() {
    return false;
}

bool ATICharacterBase::ShouldBypassServerPersistence() const {
    return false;
}

void ATICharacterBase::SetWetLocationalEffect(int32 EffectIndex) {
}

void ATICharacterBase::SetWetDirection(float Direction) {
}

void ATICharacterBase::SetWantsToTrot(bool bWants) {
}

void ATICharacterBase::SetWallowUnmasked() {
}

void ATICharacterBase::SetWallowMasked(float FromAbilityHealth) {
}

void ATICharacterBase::SetVenomStatus(EVenomStatus NewStatus) {
}

void ATICharacterBase::SetupInteractableSpheres() {
}

void ATICharacterBase::SetupGroupId_Implementation() {
}
bool ATICharacterBase::SetupGroupId_Validate() {
    return true;
}

void ATICharacterBase::SetTriggeredBirdsFlockTimer() {
}

void ATICharacterBase::SetThirst(float NewThirst) {
}

void ATICharacterBase::SetSteamId(const FString& NewSteamId) {
}

void ATICharacterBase::SetStamina(float NewStamina) {
}

void ATICharacterBase::SetSpecModePlayerInfo() {
}

void ATICharacterBase::SetSmited_Implementation() {
}

void ATICharacterBase::SetSlot4EquippedMutation_Implementation(const FName& MutationName) {
}
bool ATICharacterBase::SetSlot4EquippedMutation_Validate(const FName& MutationName) {
    return true;
}

void ATICharacterBase::SetSlot3EquippedMutation_Implementation(const FName& MutationName) {
}
bool ATICharacterBase::SetSlot3EquippedMutation_Validate(const FName& MutationName) {
    return true;
}

void ATICharacterBase::SetSlot2EquippedMutation_Implementation(const FName& MutationName) {
}
bool ATICharacterBase::SetSlot2EquippedMutation_Validate(const FName& MutationName) {
    return true;
}

void ATICharacterBase::SetSlot1EquippedMutation_Implementation(const FName& MutationName) {
}
bool ATICharacterBase::SetSlot1EquippedMutation_Validate(const FName& MutationName) {
    return true;
}

void ATICharacterBase::SetSkinEffects(FSkinEffects NewSkinEffects) {
}

void ATICharacterBase::SetScars(float ScarsValue) {
}

void ATICharacterBase::SetRottenValue(float NewRotten) {
}

void ATICharacterBase::SetReplicatedMutationsData(FReplicatedMutationsData Data, bool bForceReplication) {
}

void ATICharacterBase::SetRemoteViewYaw(float NewRemoteViewYaw) {
}

void ATICharacterBase::SetRainIndexIntensity(int32 NewIntensity) {
}

void ATICharacterBase::SetPushForceByWeight() {
}

void ATICharacterBase::SetPotentialHack(bool bIsHack, const FString& TypeMessage) {
}

void ATICharacterBase::SetOxygen(float NewOxygen) {
}

void ATICharacterBase::SetOpenCorpseForcedValues(float OpenerWeight) {
}

void ATICharacterBase::SetNightVisionRangeMultiplier(float NVMultiplier) {
}

void ATICharacterBase::SetNightVisionRange(float NewValue) {
}

void ATICharacterBase::SetNewIdleAnimManagerValue(int32 NewValue) {
}

void ATICharacterBase::SetNegativeEffectsData(FNegativeEffects NewData) {
}

void ATICharacterBase::SetNearbyPickablePiece(ATIGoreBase* NewPiece) {
}

void ATICharacterBase::SetNameVisible() {
}

void ATICharacterBase::SetNameHidden() {
}

void ATICharacterBase::SetMyDamageCauser(ATICharacterBase* DamageCauser) {
}

void ATICharacterBase::SetMutationRequirementsData(FMutationsRequirements NewRequirementsData) {
}

void ATICharacterBase::SetMudAmount(float NewValue) {
}

void ATICharacterBase::SetMouthGoreValue2(float Value) {
}

void ATICharacterBase::SetMouthGoreValue(float Value) {
}

void ATICharacterBase::SetMigrationEnabled(bool bMigrationsEnabled) {
}

void ATICharacterBase::SetMeshPoseTimer() {
}

void ATICharacterBase::SetMeshPose() {
}

void ATICharacterBase::SetMaxThirst(float NewThirst) {
}

void ATICharacterBase::SetMaxStamina(float NewStamina) {
}

void ATICharacterBase::SetMaxHunger(float NewHunger) {
}

void ATICharacterBase::SetMaxFood(float NewFood) {
}

void ATICharacterBase::SetLowFoodValue(float NewLowFoodValue) {
}

void ATICharacterBase::SetLowFood(uint8 NewLowFood) {
}

void ATICharacterBase::SetLockedDamage(float NewLockedDamage) {
}

void ATICharacterBase::SetLegsFractureMaxHealth(float LegsFractureMaxHP) {
}

void ATICharacterBase::SetLegsFractureHealth(float LegsFractureHP) {
}

void ATICharacterBase::SetLatchSocketName(FName NewName) {
}

void ATICharacterBase::SetLastHallucinationCauser(ATICharacterBase* NewCauser) {
}

void ATICharacterBase::SetLastDamagedTarget(ATICharacterBase* DamageTarget) {
}

void ATICharacterBase::SetJuvenileMontageToPlay(UAnimMontage* JuvMontage, float PlayRate) {
}

void ATICharacterBase::SetIsSheltered(bool bSheltered) {
}

void ATICharacterBase::SetIsPounced(bool bPinnedFront, bool bSetStruggleState, ATICharacterBase* Pouncer, bool bShouldStopMovement) {
}

void ATICharacterBase::SetIsHeadFractured(bool bIsFractured) {
}

void ATICharacterBase::SetIsGroupLeader(bool bNewIsGroupLeader) {
}

void ATICharacterBase::SetIsGroupAdmin(bool bNewIsGroupAdmin) {
}

void ATICharacterBase::SetIsDev(bool bNewIsDev) {
}

void ATICharacterBase::SetIsBodyFractured(bool bIsFractured) {
}

void ATICharacterBase::SetIsBleedingClogged(bool bIsClogged) {
}

void ATICharacterBase::SetIsBeingPickedUp(bool bNewIsBeingPickedUp) {
}

void ATICharacterBase::SetIsAlive(bool Alive) {
}

void ATICharacterBase::SetIsAdmin(bool bNewIsAdmin) {
}

void ATICharacterBase::SetInitialSimulationEnded() {
}

void ATICharacterBase::SetId(int32 NewId) {
}

void ATICharacterBase::SetHunger(float NewHunger) {
}

void ATICharacterBase::SetHealth(float NewHealth) {
}

void ATICharacterBase::SetHeadFractureMaxHealth(float HeadFractureMaxHP) {
}

void ATICharacterBase::SetHeadFractureHealth(float HeadFractureHP) {
}

void ATICharacterBase::SetHallucinationStatus(EHallucinationStatus NewStatus) {
}

void ATICharacterBase::SetGroupMembers(TArray<ATICharacterBase*> NewGroupMembers) {
}

void ATICharacterBase::SetGroupID(int32 NewGroupId) {
}

void ATICharacterBase::SetGodMode(bool bIsGod) {
}

void ATICharacterBase::SetFreeLookYaw(float NewFreeLookYaw) {
}

void ATICharacterBase::SetFractureResistance(float NewFractureResistance) {
}

void ATICharacterBase::SetForcedBodyGoreValue(float NewBodyGoreValue) {
}

void ATICharacterBase::SetFoodType(ETIFoodType NewFoodType) {
}

void ATICharacterBase::SetFood(float NewFood) {
}

void ATICharacterBase::SetElderReplicationStacks(int32 NewStack) {
}

void ATICharacterBase::SetEdibleNearby(AActor* NewEdible) {
}

void ATICharacterBase::SetDustAmount(float NewValue) {
}

void ATICharacterBase::SetDraggerCarrier(ATICharacterBase* NewDragger) {
}

void ATICharacterBase::SetDraggedPickablePiece(ATIGoreBase* NewPiece) {
}

void ATICharacterBase::SetDraggedActor(ATICharacterBase* NewActor) {
}

void ATICharacterBase::SetDirtAmount(float NewValue) {
}

void ATICharacterBase::SetCustomizerData_Implementation(FCustomizerDataBase NewCustomizerData) {
}
bool ATICharacterBase::SetCustomizerData_Validate(FCustomizerDataBase NewCustomizerData) {
    return true;
}

void ATICharacterBase::SetCorpseType(ECorpseType NewType) {
}

void ATICharacterBase::SetCorpseToInvisible_Implementation() {
}

void ATICharacterBase::SetCorpseDisableDetectorRadius() {
}

void ATICharacterBase::SetCanTriggerBirdsFlock() {
}

void ATICharacterBase::SetCanAddControllerInput(bool bNewCanAddControllerInput) {
}

void ATICharacterBase::SetBypassServerPersistence(bool bInBypassServerPersistence) {
}

void ATICharacterBase::SetBodyFractureModifier(float BodyFractureModifier) {
}

void ATICharacterBase::SetBodyFractureMaxHealth(float BodyFractureMaxHP) {
}

void ATICharacterBase::SetBodyFractureHealth(float BodyFractureHP) {
}

void ATICharacterBase::SetBloodDecay(float NewBloodDecay) {
}

void ATICharacterBase::SetBloodAmount(float NewValue) {
}

void ATICharacterBase::SetBlood(float NewBlood) {
}

void ATICharacterBase::SetBleedResistance(float NewBleedResistance) {
}

void ATICharacterBase::SetbEnableTerrainAlignment(bool bEnable) {
}

void ATICharacterBase::SetAreLegsFractured(bool bAreFractured) {
}

void ATICharacterBase::SetActorRotationMulticast_Implementation(FRotator NewRotation) {
}
bool ATICharacterBase::SetActorRotationMulticast_Validate(FRotator NewRotation) {
    return true;
}

void ATICharacterBase::SetAbilityState(TEnumAsByte<EAbilityState> NewState) {
}

void ATICharacterBase::ServerUpdateBleedingEffect_Implementation(float NewDamageIncoming, float AttackBleedingMultiplier) {
}
bool ATICharacterBase::ServerUpdateBleedingEffect_Validate(float NewDamageIncoming, float AttackBleedingMultiplier) {
    return true;
}

void ATICharacterBase::ServerTryKnockDownTreeFromAbility_Implementation(UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex, FVector_NetQuantize ImpactPoint, FVector_NetQuantizeNormal FallDirection, const FString& ClassPath) {
}
bool ATICharacterBase::ServerTryKnockDownTreeFromAbility_Validate(UInstancedStaticMeshComponent* InstancedComponent, int32 InstanceIndex, FVector_NetQuantize ImpactPoint, FVector_NetQuantizeNormal FallDirection, const FString& ClassPath) {
    return true;
}

void ATICharacterBase::ServerSubmitCorpseDismembermentKinematics_Implementation(ATICharacterBase* Corpse, const TArray<FName>& BoneNames, const TArray<FVector_NetQuantize10>& BoneLocations, const TArray<FRotator>& BoneRotations, const TArray<FVector_NetQuantize10>& LinearVelocities, const TArray<FVector_NetQuantize10>& AngularVelocitiesRadians) {
}

void ATICharacterBase::ServerSetSaltLickChosenNutrient_Implementation(ENutrientType ChosenNutrient) {
}
bool ATICharacterBase::ServerSetSaltLickChosenNutrient_Validate(ENutrientType ChosenNutrient) {
    return true;
}

void ATICharacterBase::ServerSetRazorbarkThornStacks_Implementation(int32 NewStacks) {
}

void ATICharacterBase::ServerSetLegsFractureHealth_Implementation(float LegsFractureHP) {
}
bool ATICharacterBase::ServerSetLegsFractureHealth_Validate(float LegsFractureHP) {
    return true;
}

void ATICharacterBase::ServerSetInteractionSelection_Implementation(AActor* SelectedTarget) {
}

void ATICharacterBase::ServerSetInteractionNothingSelected_Implementation(bool bNothingSelected) {
}

void ATICharacterBase::ServerSetHeadFractureHealth_Implementation(float HeadFractureHP) {
}
bool ATICharacterBase::ServerSetHeadFractureHealth_Validate(float HeadFractureHP) {
    return true;
}

void ATICharacterBase::ServerSetCustomizerData(FCustomizerDataBase NewCustomizerData) {
}

void ATICharacterBase::ServerSetBodyFractureHealth_Implementation(float BodyFractureHP) {
}
bool ATICharacterBase::ServerSetBodyFractureHealth_Validate(float BodyFractureHP) {
    return true;
}

void ATICharacterBase::ServerSendAbilitySpecialEventByTag_Implementation(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc) {
}
bool ATICharacterBase::ServerSendAbilitySpecialEventByTag_Validate(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc) {
    return true;
}

void ATICharacterBase::ServerResetPickableNearby_Implementation() {
}

void ATICharacterBase::ServerRequestToGetUp_Implementation() {
}
bool ATICharacterBase::ServerRequestToGetUp_Validate() {
    return true;
}

void ATICharacterBase::ServerRequestCorpseLocationResync_Implementation(ATICharacterBase* Corpse, FVector_NetQuantize10 DesiredActorLocation) {
}
bool ATICharacterBase::ServerRequestCorpseLocationResync_Validate(ATICharacterBase* Corpse, FVector_NetQuantize10 DesiredActorLocation) {
    return true;
}

void ATICharacterBase::ServerPounceLatchMoveRight_Implementation() {
}
bool ATICharacterBase::ServerPounceLatchMoveRight_Validate() {
    return true;
}

void ATICharacterBase::ServerPounceLatchMoveLeft_Implementation() {
}
bool ATICharacterBase::ServerPounceLatchMoveLeft_Validate() {
    return true;
}

void ATICharacterBase::ServerPounceLatchDismount_Implementation() {
}
bool ATICharacterBase::ServerPounceLatchDismount_Validate() {
    return true;
}

void ATICharacterBase::ServerPlayMontage_Implementation(UAnimMontage* Montage, float StartPosition) {
}
bool ATICharacterBase::ServerPlayMontage_Validate(UAnimMontage* Montage, float StartPosition) {
    return true;
}

void ATICharacterBase::ServerKnockdownTargetFromAbility_Implementation(ATICharacterBase* Target, const float Distance, const FString& ClassPath) {
}

void ATICharacterBase::ServerConsumeJumpStaminaCost_Implementation() {
}
bool ATICharacterBase::ServerConsumeJumpStaminaCost_Validate() {
    return true;
}

void ATICharacterBase::SendClientForceOverlapsAfterTeleport_Implementation() {
}

void ATICharacterBase::SaveDataToFile(bool bWasSafeLog) {
}

void ATICharacterBase::RevertMeshPose(bool bOverride) {
}

ENutrientType ATICharacterBase::ReturnHightestNutrient() const {
    return {};
}

float ATICharacterBase::ReturnedDamageAfterMutations(ATICharacterBase* TargetToCheck, float OriginalAppliedDamage) {
    return 0;
}

void ATICharacterBase::ResetVomitSickState() {
}

void ATICharacterBase::ResetVomitCooldown() {
}

void ATICharacterBase::ResetVenomStatus() {
}

void ATICharacterBase::ResetStaminaRegenBlock() {
}

void ATICharacterBase::ResetMyDamageCauser() {
}

void ATICharacterBase::ResetLatestVocal() {
}

void ATICharacterBase::ResetLastTargetHit() {
}

void ATICharacterBase::ResetFriendSpawnCode() {
}

void ATICharacterBase::ResetExtraRottenDecreaser() {
}

void ATICharacterBase::ResetAttackDamage() {
}

void ATICharacterBase::ResetAbilityState() {
}

void ATICharacterBase::RequestToWakeUp() {
}

void ATICharacterBase::RequestToGetUp() {
}

bool ATICharacterBase::RequestInteractionAutoAlign(AActor* TargetActor, float Duration, bool bSetPendingUse, float AlignTolerance) {
    return false;
}

void ATICharacterBase::RequestAvailableLifecycleMutationsList_Implementation() {
}
bool ATICharacterBase::RequestAvailableLifecycleMutationsList_Validate() {
    return true;
}

void ATICharacterBase::RemoveSpecificTag(const FGameplayTag TagToRemove) {
}

void ATICharacterBase::RemoveListOfPouncers(ATICharacterBase* RemovePouncer) {
}

void ATICharacterBase::RemoveListOfPointsUsed(const FString& RemovePoint) {
}

void ATICharacterBase::RemoveGoreEggFromArray(ATIGoreBase* EggToRemove) {
}

void ATICharacterBase::ReleasePhysicsCharacter_Implementation() {
}
bool ATICharacterBase::ReleasePhysicsCharacter_Validate() {
    return true;
}

void ATICharacterBase::RegenHallucinationMeter() {
}

void ATICharacterBase::ReceiveGroupInvite(ATICharacterBase* Inviter) {
}

void ATICharacterBase::PrintServerPlayerEventLog(const FString& EventType, const FString& EventMessage) {
}

void ATICharacterBase::PrintServerMutatationLog(const FName& MutationName) {
}

bool ATICharacterBase::PlayStaggerAnimation() {
    return false;
}

void ATICharacterBase::PlayLegsFracturedSounds_Implementation() {
}

void ATICharacterBase::PlayHeadFracturedSounds_Implementation() {
}

void ATICharacterBase::PlayDamageCue_Implementation(ATICharacterBase* Attacker, float Damage, const FVector& ImpactPoint, const FName& HitBone, bool bClaw, bool bImpale) {
}

void ATICharacterBase::PlayBodyFracturedSounds_Implementation() {
}

void ATICharacterBase::PlayAbilityStateMontage() {
}

void ATICharacterBase::PickupEventFromCrush() {
}

void ATICharacterBase::PickupDeadEvent(FName BoneToUse, bool bIsDrag) {
}

FHitResult ATICharacterBase::PerformGroundTraceLogic(float DeltaTime) {
    return {};
}

void ATICharacterBase::OnVomit() {
}

void ATICharacterBase::OnRep_ZombieModeChanged() {
}

void ATICharacterBase::OnRep_WetDirection() {
}

void ATICharacterBase::OnRep_VenomStatusChanged() {
}

void ATICharacterBase::OnRep_SpheresGenerated() {
}

void ATICharacterBase::OnRep_SpecialMontage() {
}

void ATICharacterBase::OnRep_SetRottenMask() {
}

void ATICharacterBase::OnRep_SetMouthGore2() {
}

void ATICharacterBase::OnRep_SetMouthGore() {
}

void ATICharacterBase::OnRep_SetLowHealth() {
}

void ATICharacterBase::OnRep_SetLowFoodValue() {
}

void ATICharacterBase::OnRep_SetLowFood() {
}

void ATICharacterBase::OnRep_SetForcedBodyGoreValue() {
}

void ATICharacterBase::OnRep_RazorbarkThornStacks() {
}

void ATICharacterBase::OnRep_MyDamageCauser() {
}

void ATICharacterBase::OnRep_IsNowDead() {
}

void ATICharacterBase::OnRep_IsAIControlled() {
}

void ATICharacterBase::OnRep_HallucinationStatusChanged() {
}

void ATICharacterBase::OnRep_GroupUpdate() {
}

void ATICharacterBase::OnRep_GroupLeaderUpdate() {
}

void ATICharacterBase::OnRep_GroupId() {
}

void ATICharacterBase::OnRep_GroupAdminUpdate() {
}

void ATICharacterBase::OnRep_GodMode() {
}

void ATICharacterBase::OnRep_FatalWoundGraceActive() {
}

void ATICharacterBase::OnRep_DeathRagdollVelocity() {
}

void ATICharacterBase::OnRep_CustomizerData() {
}

void ATICharacterBase::OnRep_CorpseType() {
}

void ATICharacterBase::OnRep_AbilityStateChanged() {
}

void ATICharacterBase::OnInteractableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATICharacterBase::OnInteractableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATICharacterBase::OnFallDamageApplied(float FallHeightRatio) {
}

void ATICharacterBase::OnEat(AActor* EatenSource) {
}

void ATICharacterBase::OnDamaged(ATICharacterBase* Attacker, float Damage) {
}

void ATICharacterBase::OnCorpseDisableDetectorEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATICharacterBase::OnCorpseDisableDetectorBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATICharacterBase::OnCapsuleEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATICharacterBase::OnCapsuleBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATICharacterBase::OnApplyDamage(ATICharacterBase* Target, const FName& HitBoneName, float DamageValue) {
}

void ATICharacterBase::MulticastStopMontage_Implementation(UAnimMontage* Montage) {
}

void ATICharacterBase::MulticastSetToStopMontagesOnMovement_Implementation() {
}

void ATICharacterBase::MulticastRuntimeBiteGore_Implementation(ATICharacterBase* Attacker, float Damage, const FVector& ImpactPoint, const FVector& ImpactNormal, const FName& HitBone) {
}

void ATICharacterBase::MulticastPlayMontage_Implementation(UAnimMontage* Montage, float StartPosition, bool bIgnoreOwner) {
}

void ATICharacterBase::MulticastFireCharacterEffectAndSounds_Implementation(FName EffectName, bool bIsVocal, FName BoneName, bool bIsImpact, FVector ImpactPoint, FRotator ImpactRotation, bool bRespectBoneRotation, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Volume, float Pitch, bool bAttachParticle) {
}

void ATICharacterBase::MulticastEventReceiverByTag_Implementation(FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc) {
}
bool ATICharacterBase::MulticastEventReceiverByTag_Validate(FGameplayTag TagToUse, FName SpecialBone, FVector PouncerLoc) {
    return true;
}

void ATICharacterBase::MulticastBonePhysicsAlive_Implementation() {
}
bool ATICharacterBase::MulticastBonePhysicsAlive_Validate() {
    return true;
}

bool ATICharacterBase::LimitSprintingToForward() {
    return false;
}

bool ATICharacterBase::IsWaterwalking() {
    return false;
}

bool ATICharacterBase::IsWallowMasked() {
    return false;
}

bool ATICharacterBase::IsUsingSpecialRestAnimations() {
    return false;
}

bool ATICharacterBase::IsUseInputHeld() const {
    return false;
}

bool ATICharacterBase::IsUnderwater() {
    return false;
}

bool ATICharacterBase::IsThunderstorm() {
    return false;
}

bool ATICharacterBase::IsSwimming() const {
    return false;
}

bool ATICharacterBase::IsSubadult() const {
    return false;
}

bool ATICharacterBase::IsStunned() const {
    return false;
}

bool ATICharacterBase::IsSecondaryOnCooldown() const {
    return false;
}

bool ATICharacterBase::IsRaining() {
    return false;
}

bool ATICharacterBase::IsPrimeElder() {
    return false;
}

bool ATICharacterBase::IsPounced() const {
    return false;
}

bool ATICharacterBase::IsOnGround() const {
    return false;
}

bool ATICharacterBase::IsMoving() const {
    return false;
}

bool ATICharacterBase::IsMale() const {
    return false;
}

float ATICharacterBase::IsLifecycleMutationEquipped(FName MutationToCheck) const {
    return 0;
}

bool ATICharacterBase::IsJuvenile() const {
    return false;
}

bool ATICharacterBase::IsInteractionAutoAlignPendingUse() const {
    return false;
}

bool ATICharacterBase::IsInteractionAutoAlignActive() const {
    return false;
}

bool ATICharacterBase::IsInteractionAlignedWith(const AActor* TargetActor, float AdditionalTolerance) const {
    return false;
}

bool ATICharacterBase::IsHoldingPieceWithoutPickup() {
    return false;
}

bool ATICharacterBase::IsHeadFractured() const {
    return false;
}

bool ATICharacterBase::IsHatchling() const {
    return false;
}

bool ATICharacterBase::IsGrappled() const {
    return false;
}

bool ATICharacterBase::IsGodMode() {
    return false;
}

bool ATICharacterBase::IsGastrolithDigesting() {
    return false;
}

bool ATICharacterBase::IsFlying() const {
    return false;
}

bool ATICharacterBase::IsFemale() const {
    return false;
}

bool ATICharacterBase::IsFatalWoundGraceActive() const {
    return false;
}

bool ATICharacterBase::IsElder() const {
    return false;
}

bool ATICharacterBase::IsBodyFractured() const {
    return false;
}

bool ATICharacterBase::IsBleedingClogged() const {
    return false;
}

bool ATICharacterBase::IsBleeding() {
    return false;
}

bool ATICharacterBase::IsAttackOnCooldown() const {
    return false;
}

bool ATICharacterBase::IsAnyPlayerClose(float CullDistSq) {
    return false;
}

bool ATICharacterBase::IsAnyMontagePlaying() const {
    return false;
}

bool ATICharacterBase::IsAIControlled() const {
    return false;
}

bool ATICharacterBase::IsAdult() const {
    return false;
}

void ATICharacterBase::InterruptLocalVocals_Implementation(ATICharacterBase* Caller) {
}
bool ATICharacterBase::InterruptLocalVocals_Validate(ATICharacterBase* Caller) {
    return true;
}

void ATICharacterBase::InteractGroupInvite(bool bAcceptInvite) {
}

void ATICharacterBase::InputFreeLookReleased() {
}

void ATICharacterBase::InputFreeLookPressed() {
}

void ATICharacterBase::IncreaseSaltWalterCounter(float DrinkAmount) {
}

void ATICharacterBase::IncreaseHeightenedTimeCounter() {
}

void ATICharacterBase::IncreaseAnyDietsTimeCounter() {
}

void ATICharacterBase::HeartbeatOut() {
}

void ATICharacterBase::HeartbeatIn() {
}

bool ATICharacterBase::HasVomitDebuff() {
    return false;
}

bool ATICharacterBase::HasTag(const FGameplayTag Tag) const {
    return false;
}

bool ATICharacterBase::HasAnyVenomStack() {
    return false;
}

bool ATICharacterBase::HasAnyMatchingGameplayTags(const FGameplayTagContainer& WithTags) {
    return false;
}

bool ATICharacterBase::HasAnyDietSource(ETIFoodType NewFoodType) {
    return false;
}

void ATICharacterBase::HandleInWaterDeadBody() {
}

void ATICharacterBase::HandleDeadBody(bool bDoSpecialPickup) {
}

void ATICharacterBase::GrabPhysicsCharacter_Implementation(ATICharacterBase* CharToGrab) {
}
bool ATICharacterBase::GrabPhysicsCharacter_Validate(ATICharacterBase* CharToGrab) {
    return true;
}

ATIAIWorldSpawner* ATICharacterBase::GetWorldAISpawner() {
    return nullptr;
}

float ATICharacterBase::GetWeightValueFromSpecificPointInCurve(float CurveGrowthValue) {
    return 0;
}

float ATICharacterBase::GetWeight() const {
    return 0;
}

float ATICharacterBase::GetWaterLevel() {
    return 0;
}

bool ATICharacterBase::GetWantsToTrot() {
    return false;
}

bool ATICharacterBase::GetWantsToSprint() {
    return false;
}

float ATICharacterBase::GetVisualGrowthFromJuvenileToAdult() const {
    return 0;
}

EVenomStatus ATICharacterBase::GetVenomStatus() const {
    return {};
}

int32 ATICharacterBase::GetUniqueID() {
    return 0;
}

float ATICharacterBase::GetThirst() const {
    return 0;
}

float ATICharacterBase::GetSwimmingFloorProximityNoInterp() {
    return 0;
}

float ATICharacterBase::GetSwimmingFloorProximity() {
    return 0;
}

FString ATICharacterBase::GetSteamId() const {
    return {};
}

float ATICharacterBase::GetStaminaRegenMultiplier() {
    return 0;
}

float ATICharacterBase::GetStaminaDecay(const FVector& Velocity) {
    return 0;
}

float ATICharacterBase::GetStamina() const {
    return 0;
}

float ATICharacterBase::GetStabilityMultiplier(FVector AttackerLocation) {
    return 0;
}

float ATICharacterBase::GetSprintSpeedValueFromSpecificPointInCurve(float CurveGrowthValue) const {
    return 0;
}

float ATICharacterBase::GetSprintPressTime() {
    return 0;
}

float ATICharacterBase::GetSpecialDamageMultiplier(ATICharacterBase* Target) {
    return 0;
}

float ATICharacterBase::GetScale() const {
    return 0;
}

float ATICharacterBase::GetRottenValue() const {
    return 0;
}

FReplicatedMutationsData ATICharacterBase::GetReplicatedMutationsData() const {
    return {};
}

float ATICharacterBase::GetRemainingDurationOfActiveGEByTag(FGameplayTag AppliedEffectTag) {
    return 0;
}

float ATICharacterBase::GetReflectionDamageMultiplier() {
    return 0;
}

int32 ATICharacterBase::GetRazorbarkThornStacks() const {
    return 0;
}

void ATICharacterBase::GetPerceptionLocRot_Implementation(FVector& OutLocation, FRotator& OutRotation) const {
}

float ATICharacterBase::GetPackValueMixed() const {
    return 0;
}

float ATICharacterBase::GetPackValue() const {
    return 0;
}

float ATICharacterBase::GetPackRange() const {
    return 0;
}

float ATICharacterBase::GetOxygen() const {
    return 0;
}

float ATICharacterBase::GetOriginalMaxThirst() const {
    return 0;
}

float ATICharacterBase::GetOriginalMaxStamina() const {
    return 0;
}

float ATICharacterBase::GetOriginalMaxHunger() const {
    return 0;
}

float ATICharacterBase::GetOdor() const {
    return 0;
}

float ATICharacterBase::GetNightVisionRange() const {
    return 0;
}

FNegativeEffects ATICharacterBase::GetNegativeEffectsData() const {
    return {};
}

ATIGoreBase* ATICharacterBase::GetNearbyPickablePiece() {
    return nullptr;
}

ATICharacterBase* ATICharacterBase::GetMyDamageCauser() {
    return nullptr;
}

float ATICharacterBase::GetMutationWalkingSpeedMultiplier() {
    return 0;
}

float ATICharacterBase::GetMutationSwimmingSpeedMultiplier() {
    return 0;
}

FMutationsRequirements ATICharacterBase::GetMutationRequirementsData() const {
    return {};
}

float ATICharacterBase::GetMovementSpeed() const {
    return 0;
}

float ATICharacterBase::GetMouthGoreValue() {
    return 0;
}

UTIDinosaurMontages* ATICharacterBase::GetMontages() {
    return nullptr;
}

bool ATICharacterBase::GetMigrationsEnabled() {
    return false;
}

float ATICharacterBase::GetMaxThirst() const {
    return 0;
}

float ATICharacterBase::GetMaxStamina() const {
    return 0;
}

float ATICharacterBase::GetMaxRottenValue() const {
    return 0;
}

float ATICharacterBase::GetMaxOxygen() const {
    return 0;
}

float ATICharacterBase::GetMaxLockedDamage() const {
    return 0;
}

float ATICharacterBase::GetMaxHunger() const {
    return 0;
}

float ATICharacterBase::GetMaxHealth() const {
    return 0;
}

int32 ATICharacterBase::GetMaxGroupSize() {
    return 0;
}

float ATICharacterBase::GetMaxFoodValue() const {
    return 0;
}

float ATICharacterBase::GetMaxBlood() const {
    return 0;
}

float ATICharacterBase::GetLowHealthValue() {
    return 0;
}

float ATICharacterBase::GetLockedDamage() const {
    return 0;
}

TArray<ATICharacterBase*> ATICharacterBase::GetListOfPouncers() const {
    return {};
}

TArray<FString> ATICharacterBase::GetListOfPointsUsed() {
    return {};
}

bool ATICharacterBase::GetLevel2Infected() const {
    return false;
}

bool ATICharacterBase::GetLevel1Infected() const {
    return false;
}

float ATICharacterBase::GetLegsFractureStateRecoverPercentage() {
    return 0;
}

float ATICharacterBase::GetLegsFractureMaxHealth() const {
    return 0;
}

float ATICharacterBase::GetLegsFractureHealth() const {
    return 0;
}

FName ATICharacterBase::GetLatchSocketName() {
    return {};
}

bool ATICharacterBase::GetLatchPinResult(ATICharacterBase* PounceAttacker) {
    return false;
}

ATICharacterBase* ATICharacterBase::GetLastDamagedTarget() {
    return nullptr;
}

float ATICharacterBase::GetJuvenileMontageToPlayRate() {
    return 0;
}

UAnimMontage* ATICharacterBase::GetJuvenileMontageToPlay() {
    return nullptr;
}

float ATICharacterBase::GetJumpStaminaCost() const {
    return 0;
}

bool ATICharacterBase::GetIsSheltered() {
    return false;
}

bool ATICharacterBase::GetIsPotentialHack() {
    return false;
}

bool ATICharacterBase::GetIsJuvenileForDiet() const {
    return false;
}

bool ATICharacterBase::GetIsGroupLeader() {
    return false;
}

bool ATICharacterBase::GetIsGroupAdmin() {
    return false;
}

bool ATICharacterBase::GetIsDev() {
    return false;
}

bool ATICharacterBase::GetIsBones() {
    return false;
}

bool ATICharacterBase::GetIsAlive() const {
    return false;
}

bool ATICharacterBase::GetIsAdmin() {
    return false;
}

AActor* ATICharacterBase::GetInteractionTargetActor() const {
    return nullptr;
}

FString ATICharacterBase::GetIdString() {
    return {};
}

int32 ATICharacterBase::GetId() {
    return 0;
}

float ATICharacterBase::GetHungerOffset() const {
    return 0;
}

float ATICharacterBase::GetHunger() const {
    return 0;
}

float ATICharacterBase::GetHeartbeatSpeed() {
    return 0;
}

float ATICharacterBase::GetHealthRegenMultiplier() {
    return 0;
}

float ATICharacterBase::GetHealth() const {
    return 0;
}

float ATICharacterBase::GetHeadFractureStateRecoverPercentage() {
    return 0;
}

float ATICharacterBase::GetHeadFractureMaxHealth() const {
    return 0;
}

float ATICharacterBase::GetHeadFractureHealth() const {
    return 0;
}

EHallucinationStatus ATICharacterBase::GetHallucinationStatus() {
    return {};
}

float ATICharacterBase::GetGrowthFromJuvenileToAdult() const {
    return 0;
}

float ATICharacterBase::GetGrowth() const {
    return 0;
}

TArray<ATICharacterBase*> ATICharacterBase::GetGroupMembers() const {
    return {};
}

int32 ATICharacterBase::GetGroupID() {
    return 0;
}

float ATICharacterBase::GetGroundPitch() {
    return 0;
}

FVector ATICharacterBase::GetGroundNormal() {
    return {};
}

bool ATICharacterBase::GetGrappledCriteriaResult() {
    return false;
}

EGastrolithStage ATICharacterBase::GetGastrolithStage() const {
    return {};
}

float ATICharacterBase::GetGastrolithAmount() const {
    return 0;
}

FString ATICharacterBase::GetFriendSpawnCode() {
    return {};
}

float ATICharacterBase::GetFractureResistance() const {
    return 0;
}

float ATICharacterBase::GetFoodValue() const {
    return 0;
}

FString ATICharacterBase::GetFoodTypeName() {
    return {};
}

float ATICharacterBase::GetFallHeightRatio(float VelocityZ) {
    return 0;
}

float ATICharacterBase::GetFallDamageRatio() {
    return 0;
}

int32 ATICharacterBase::GetElderReplicationStacks() const {
    return 0;
}

float ATICharacterBase::GetEggCarryMinimumGrowthSmall() {
    return 0;
}

float ATICharacterBase::GetEggCarryMinimumGrowthMedium() {
    return 0;
}

float ATICharacterBase::GetEggCarryMinimumGrowthLarge() {
    return 0;
}

AActor* ATICharacterBase::GetEdibleNearby() {
    return nullptr;
}

ATICharacterBase* ATICharacterBase::GetDraggerCarrier() {
    return nullptr;
}

ATIGoreBase* ATICharacterBase::GetDraggedPickablePiece() {
    return nullptr;
}

ATICharacterBase* ATICharacterBase::GetDraggedActor() const {
    return nullptr;
}

float ATICharacterBase::GetDietWeightThreshold() const {
    return 0;
}

EDietTier ATICharacterBase::GetDietTier() const {
    return {};
}

float ATICharacterBase::GetDefensePower() const {
    return 0;
}

UTIGameplayAbilityDamaging* ATICharacterBase::GetDamagingAbilityFromClassPath(const FString& ClassPath) {
    return nullptr;
}

FDamageArea ATICharacterBase::GetDamageArea(const FName BoneName) const {
    return {};
}

FCustomizerDataBase ATICharacterBase::GetCustomizerData() {
    return {};
}

float ATICharacterBase::GetCurrentWaterDepth() {
    return 0;
}

float ATICharacterBase::GetCorpseStateEnterTime() const {
    return 0;
}

float ATICharacterBase::GetCorpseSmellRadius() {
    return 0;
}

float ATICharacterBase::GetClawDamageMultiplier() const {
    return 0;
}

UTICharacterMovementComponentBase* ATICharacterBase::GetCharacterMovementComponent() {
    return nullptr;
}

ATICharacterBase* ATICharacterBase::GetCharacterById(int32 CharacterId) const {
    return nullptr;
}

UTICharacterAssets* ATICharacterBase::GetCharacterAssets() {
    return nullptr;
}

bool ATICharacterBase::GetCanUseFriendlyCode() {
    return false;
}

float ATICharacterBase::GetBodyFractureStateRecoverPercentage() {
    return 0;
}

float ATICharacterBase::GetBodyFractureModifier() const {
    return 0;
}

float ATICharacterBase::GetBodyFractureMaxHealth() const {
    return 0;
}

float ATICharacterBase::GetBodyFractureHealth() const {
    return 0;
}

float ATICharacterBase::GetBloodLossStaminaCostMultiplier() const {
    return 0;
}

float ATICharacterBase::GetBloodDecay() const {
    return 0;
}

float ATICharacterBase::GetBlood() const {
    return 0;
}

float ATICharacterBase::GetBleedResistance() const {
    return 0;
}

float ATICharacterBase::GetBaseWeightValueFromAdult() const {
    return 0;
}

float ATICharacterBase::GetBalanceValue(FName RowName) const {
    return 0;
}

float ATICharacterBase::GetBacteria() const {
    return 0;
}

float ATICharacterBase::GetAvailableMaxStamina() const {
    return 0;
}

TArray<FMutationsData> ATICharacterBase::GetAvailableLifecycleMutationsAll() const {
    return {};
}

TArray<FMutationsData> ATICharacterBase::GetAvailableLifecycleMutations() const {
    return {};
}

TArray<FName> ATICharacterBase::GetAvailableDismembermentBones() const {
    return {};
}

FVector ATICharacterBase::GetAudioListeningLocation() const {
    return {};
}

float ATICharacterBase::GetAttackPower() const {
    return 0;
}

TArray<FMutationsData> ATICharacterBase::GetAllEnabledLifecycleMutationsAll() const {
    return {};
}

TArray<FMutationsData> ATICharacterBase::GetAllEnabledLifecycleMutations() const {
    return {};
}

FGameplayTagContainer ATICharacterBase::GetAllAbilitiesContainer() {
    return {};
}

float ATICharacterBase::GetActorScaledCapsuleHeight() {
    return 0;
}

TEnumAsByte<EAbilityState> ATICharacterBase::GetAbilityState() const {
    return {};
}

UTIGameplayAbilitySet* ATICharacterBase::GetAbilitySet() {
    return nullptr;
}

void ATICharacterBase::GenerateEncryptedFriendSpawnCode() {
}

void ATICharacterBase::ForceVomit() {
}

void ATICharacterBase::ForceOverlapsAfterTeleport() {
}

void ATICharacterBase::ExternalPickup() {
}

void ATICharacterBase::ExternalInteractableBoxOverlap(AActor* OtherActor) {
}

void ATICharacterBase::ExecuteLongRoarEffect_Implementation(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter, bool bIsGroupMember) {
}
bool ATICharacterBase::ExecuteLongRoarEffect_Validate(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter, bool bIsGroupMember) {
    return true;
}

void ATICharacterBase::EndSecondaryCooldown() {
}

void ATICharacterBase::EndAttackCooldown() {
}

void ATICharacterBase::EnablePhysicsInteraction(bool bEnable) {
}

void ATICharacterBase::EnableMeshQuery(bool bFromServer) {
}

bool ATICharacterBase::DismemberByBone(FName BoneName) {
    return false;
}

void ATICharacterBase::DismemberAllUsingProfileDelays() {
}

void ATICharacterBase::DismemberAll(const TArray<float>& Delays) {
}

void ATICharacterBase::DisableServerRagdoll() {
}

void ATICharacterBase::DisableMeshQuery(bool bFromServer) {
}

void ATICharacterBase::DisableFullPhysics_Implementation() {
}
bool ATICharacterBase::DisableFullPhysics_Validate() {
    return true;
}

TArray<FString> ATICharacterBase::DietSourceNamesByNutrient(ENutrientType ChosenNutrient) {
    return {};
}

void ATICharacterBase::DetermineNetUpdateFrequency() {
}

void ATICharacterBase::DestroyCorpse() {
}

void ATICharacterBase::DestroyCameraComponent() {
}

void ATICharacterBase::DestroyAllOrgansAndDropEggs() {
}

void ATICharacterBase::DecreaseRottenValue() {
}

void ATICharacterBase::DeactivateBuyoancyStabilizer() {
}

void ATICharacterBase::DamagePlant_Implementation(ATIEdiblePlant* Plant, float Damage) {
}
bool ATICharacterBase::DamagePlant_Validate(ATIEdiblePlant* Plant, float Damage) {
    return true;
}

void ATICharacterBase::DamageNest_Implementation(ATINest* Nest) {
}
bool ATICharacterBase::DamageNest_Validate(ATINest* Nest) {
    return true;
}

void ATICharacterBase::DamageFruit_Implementation(ATIFruitBase* Fruit) {
}
bool ATICharacterBase::DamageFruit_Validate(ATIFruitBase* Fruit) {
    return true;
}

void ATICharacterBase::CustomSetReplication(bool bShouldReplicate) {
}

void ATICharacterBase::CorpseCheckFloor() {
}

void ATICharacterBase::ClientStartCameraShake(TSubclassOf<UCameraShakeBase> CameraShake) {
}

void ATICharacterBase::ClientSendAbilitySpecialEventByTag_Implementation(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone) {
}
bool ATICharacterBase::ClientSendAbilitySpecialEventByTag_Validate(AActor* TargetActor, FGameplayTag TagToUse, FName SpecialBone) {
    return true;
}

void ATICharacterBase::ClientRequestToWakeUp_Implementation() {
}
bool ATICharacterBase::ClientRequestToWakeUp_Validate() {
    return true;
}

void ATICharacterBase::ClientPounceLatchDismount_Implementation() {
}
bool ATICharacterBase::ClientPounceLatchDismount_Validate() {
    return true;
}

void ATICharacterBase::ClientInteractGroupInvite_Implementation(bool bAcceptInvite) {
}

void ATICharacterBase::ClientClearCooldowns_Implementation() {
}

void ATICharacterBase::ClientBlinded_Implementation() {
}

void ATICharacterBase::ClearBlindIfUnderwater() {
}

void ATICharacterBase::ClearBlind() {
}

void ATICharacterBase::CleanUpAfterLogout() {
}

void ATICharacterBase::CheckMigration() {
}

void ATICharacterBase::CheckForClosestInteractableOverlappingObject() {
}

void ATICharacterBase::CheckAndApplyVenom(float StackDelay, float DamagePerSecond) {
}

void ATICharacterBase::CheckAndApplyHallucination(float AttackDamage, float AttackerWeight) {
}

bool ATICharacterBase::CanTrot() const {
    return false;
}

bool ATICharacterBase::CanSprint() {
    return false;
}

bool ATICharacterBase::CanSecondaryAttack() const {
    return false;
}

bool ATICharacterBase::CanPrimaryAttack() const {
    return false;
}

bool ATICharacterBase::CanMove(bool bIgnoreUI) {
    return false;
}

bool ATICharacterBase::CanLook() const {
    return false;
}

bool ATICharacterBase::CanInteract(bool bGroundOnly) {
    return false;
}

bool ATICharacterBase::CanEat() {
    return false;
}

bool ATICharacterBase::CanDive() {
    return false;
}

bool ATICharacterBase::CanDismemberBone(FName BoneName) const {
    return false;
}

void ATICharacterBase::CancelPendingInteractionAutoAlign() {
}

void ATICharacterBase::CancelAbilities(const FGameplayTagContainer& WithTags) {
}

bool ATICharacterBase::CanAlignToTerrain() {
    return false;
}

bool ATICharacterBase::CanActivateFreeLook() const {
    return false;
}

void ATICharacterBase::CallPrintDeathLog() {
}

float ATICharacterBase::CalculateVocalBreath(float StaminaRatio, float HealthRatio) {
    return 0;
}

void ATICharacterBase::CalculateAndSetBleeding() {
}

void ATICharacterBase::CalculateAndDamageLimbs(float MainDamage, const FString& bone, bool bFromCrush) {
}

void ATICharacterBase::BeginSecondaryCooldown() {
}

void ATICharacterBase::BeginAttackCooldown() {
}

void ATICharacterBase::Autosave() {
}

void ATICharacterBase::AttemptDestroy() {
}

bool ATICharacterBase::AreLegsFractured() const {
    return false;
}

void ATICharacterBase::ApplyVomit(bool bOverride) {
}

void ATICharacterBase::ApplyFallDamage(float VelocityZ) {
}

void ATICharacterBase::ApplyDamage_Implementation(ATICharacterBase* Target, const float Distance, bool bDamage, const FString& ClassPath, bool bApplyMouthGore, bool bApplyMouthGore2, const FName& HitBoneName, const FVector Location, const FVector Rotation, bool bRanged, bool bClaw, bool bImpale, bool bIgnoreReflection) {
}
bool ATICharacterBase::ApplyDamage_Validate(ATICharacterBase* Target, const float Distance, bool bDamage, const FString& ClassPath, bool bApplyMouthGore, bool bApplyMouthGore2, const FName& HitBoneName, const FVector Location, const FVector Rotation, bool bRanged, bool bClaw, bool bImpale, bool bIgnoreReflection) {
    return true;
}

void ATICharacterBase::AddSpecificTag(const FGameplayTag TagToAdd) {
}

void ATICharacterBase::AddMudLocationalEffect(float NewMudAmount) {
}

void ATICharacterBase::AddListOfPouncers(ATICharacterBase* NewPouncer) {
}

void ATICharacterBase::AddListOfPointsUsed(const FString& AddPoint) {
}

void ATICharacterBase::AddDustLocationalEffect(float NewDustAmount) {
}

void ATICharacterBase::AddDirtLocationalEffect(float NewDirtAmount) {
}

void ATICharacterBase::AddCharacterAbilities() {
}

void ATICharacterBase::AddBacteria(float DeltaValue) {
}

void ATICharacterBase::AddAndCheckFractureCounter() {
}

void ATICharacterBase::ActivateNearbyVenomVocal(EVenomStatus Status) {
}

void ATICharacterBase::ActivateDeadbody(bool bDoSpecialPickup, float RagdollTimer) {
}

void ATICharacterBase::ActivateBuyoancyStabilizer() {
}

void ATICharacterBase::ActivateBonesPhysicsAliveFull() {
}

void ATICharacterBase::ActivateBonesPhysicsAlive() {
}

void ATICharacterBase::ActivateBonesPhysics(FName BoneToUse) {
}

UAbilitySystemComponent* ATICharacterBase::GetAbilitySystemComponent() const {
    return this->AbilitySystemComponent;
}

void ATICharacterBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATICharacterBase, LatchSocketName);
    DOREPLIFETIME(ATICharacterBase, bSafeIsDev);
    DOREPLIFETIME(ATICharacterBase, bSafeIsAdmin);
    DOREPLIFETIME(ATICharacterBase, WetDirection);
    DOREPLIFETIME(ATICharacterBase, SkinEffects);
    DOREPLIFETIME(ATICharacterBase, RainIndexIntensity);
    DOREPLIFETIME(ATICharacterBase, ID);
    DOREPLIFETIME(ATICharacterBase, bPotentialHack);
    DOREPLIFETIME(ATICharacterBase, ReplicatedMutationsData);
    DOREPLIFETIME(ATICharacterBase, MutationsRequirementsData);
    DOREPLIFETIME(ATICharacterBase, bIsZombieMode);
    DOREPLIFETIME(ATICharacterBase, FootprintsFadeOutReducer);
    DOREPLIFETIME(ATICharacterBase, LifecycleMutationsListAll);
    DOREPLIFETIME(ATICharacterBase, LifecycleMutationsList);
    DOREPLIFETIME(ATICharacterBase, bIsMutationEnabled);
    DOREPLIFETIME(ATICharacterBase, SteamId);
    DOREPLIFETIME(ATICharacterBase, DraggerCarrier);
    DOREPLIFETIME(ATICharacterBase, LowHealth);
    DOREPLIFETIME(ATICharacterBase, MouthGore);
    DOREPLIFETIME(ATICharacterBase, MouthGore2);
    DOREPLIFETIME(ATICharacterBase, LowFood);
    DOREPLIFETIME(ATICharacterBase, LowFoodValue);
    DOREPLIFETIME(ATICharacterBase, RottenMaskValue);
    DOREPLIFETIME(ATICharacterBase, ForcedBodyGoreValue);
    DOREPLIFETIME(ATICharacterBase, EdibleNearby);
    DOREPLIFETIME(ATICharacterBase, DraggedActor);
    DOREPLIFETIME(ATICharacterBase, DraggedPickablePiece);
    DOREPLIFETIME(ATICharacterBase, PickablePieceNearby);
    DOREPLIFETIME(ATICharacterBase, bBeingPickedUp);
    DOREPLIFETIME(ATICharacterBase, GoreIntestine);
    DOREPLIFETIME(ATICharacterBase, GoreHeart);
    DOREPLIFETIME(ATICharacterBase, GoreStomach);
    DOREPLIFETIME(ATICharacterBase, GoreLungLeft);
    DOREPLIFETIME(ATICharacterBase, GoreLungRight);
    DOREPLIFETIME(ATICharacterBase, GoreEggs);
    DOREPLIFETIME(ATICharacterBase, LastHallucinationCauser);
    DOREPLIFETIME(ATICharacterBase, AbilityState);
    DOREPLIFETIME(ATICharacterBase, GastrolithAmount);
    DOREPLIFETIME(ATICharacterBase, VenomStatus);
    DOREPLIFETIME(ATICharacterBase, HallucinationStatus);
    DOREPLIFETIME(ATICharacterBase, RemoteViewYaw);
    DOREPLIFETIME(ATICharacterBase, bIsBleedingClogged);
    DOREPLIFETIME(ATICharacterBase, bMigrationEnabled);
    DOREPLIFETIME(ATICharacterBase, ElderReplicationStacks);
    DOREPLIFETIME(ATICharacterBase, MendysMovementMultiplier);
    DOREPLIFETIME(ATICharacterBase, MendysTetherWeight);
    DOREPLIFETIME(ATICharacterBase, AttachedMendysPlant);
    DOREPLIFETIME(ATICharacterBase, RazorbarkThornStacks);
    DOREPLIFETIME(ATICharacterBase, bSphereDetectorsGenerated);
    DOREPLIFETIME(ATICharacterBase, ReplicatedNegativeEffects);
    DOREPLIFETIME(ATICharacterBase, CustomizerData);
    DOREPLIFETIME(ATICharacterBase, IdleAnimManager);
    DOREPLIFETIME(ATICharacterBase, JuvMontageFromActualAbility);
    DOREPLIFETIME(ATICharacterBase, JuvMontageFromActualAbilityPlayRate);
    DOREPLIFETIME(ATICharacterBase, MyDamageCauser);
    DOREPLIFETIME(ATICharacterBase, LastDamagedTarget);
    DOREPLIFETIME(ATICharacterBase, ListOfPouncers);
    DOREPLIFETIME(ATICharacterBase, PouncePointsUsed);
    DOREPLIFETIME(ATICharacterBase, bIsGodMode);
    DOREPLIFETIME(ATICharacterBase, bIsDead);
    DOREPLIFETIME(ATICharacterBase, bFatalWoundGraceActive);
    DOREPLIFETIME(ATICharacterBase, DeathRagdollVelocity);
    DOREPLIFETIME(ATICharacterBase, CorpseType);
    DOREPLIFETIME(ATICharacterBase, FoodType);
    DOREPLIFETIME(ATICharacterBase, bIsAIControlled);
    DOREPLIFETIME(ATICharacterBase, GroupId);
    DOREPLIFETIME(ATICharacterBase, bIsGroupLeader);
    DOREPLIFETIME(ATICharacterBase, bIsGroupAdmin);
    DOREPLIFETIME(ATICharacterBase, GroupMembers);
    DOREPLIFETIME(ATICharacterBase, FriendSpawnCode);
}

