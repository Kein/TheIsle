#pragma once
#include "CoreMinimal.h"
#include "ECharacterType.h"
#include "EDietType.h"
#include "GeneralSettings.generated.h"

USTRUCT(BlueprintType)
struct FGeneralSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName ClassName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    ECharacterType CharacterType;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    EDietType DietType;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsQuadruped: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanDive: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsCeratopsian: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bPickUpSpecialCase: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsAnimalAI: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsFishAI: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsFisherType: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanSeeUnderwater: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bHasUnderwaterNV: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanEatUnopenedClams: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanGrazeAndMove: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanWallow: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsCannibal: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanEatRotten: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanEatBones: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanEatCorpses: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanEatEggs: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanEatUncrackedEggs: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanImpale: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanNaturallyVomit: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bEnableGoreCycles: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanEatAsHatchling: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bUseMontageBlend: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bHasQuadrupedBipedModes: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanRegenerateStaminaWhenLatched: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bCanRestInWater: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanJumpWithFracturedLegs: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bCanUseApexAmbush: 1;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    uint8 bStopJumpingOnAbilityStateReset: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    uint8 bIsInfertileWhenElder: 1;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LockedDamageRatio;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float WeightThresholdWhenStung;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float WeightThresholdWhenSwarmed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float AdultDietWeightThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CarryCorpseThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float PickableScaleDivider;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float PickUpActionMontageDelay;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggPickUpActionMontageDelay;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bUseEggPickUpMontageDelay;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName DeathRefBoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName DeathFirstBoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName DraggedConstraintBoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName PickupConstraintBoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName PickupSimulationBoneName;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName AudioListeningBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName MainRightLegBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName MainLeftLegBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName MainRightHandBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName MainLeftHandBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FName MainTailBone;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    int32 BodyMaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    int32 EyeMaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    int32 MaxPouncers;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    int32 MaxGroupSize;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MeshLocationZ;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MeshLocationY;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float MeshLocationX;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float WaterHeightOffSet;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CorpseToNotFreshTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CarcassToBoneTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RottenToBoneTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BoneDestroyTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float StomachValuePercent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FoodValuePercent;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FoodPercentRemoval;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NutrientMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CarbProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ProteinProportion;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float LipidProportion;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float EggNutrientMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float HeadTrackingLerpSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CrouchingStabilityMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BuckDismountChance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float CorpseDisableComponentRadius;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float BaseBleedResist;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SprintBleedMulti;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float TrotBleedMulti;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float WalkBleedMulti;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float StandBleedMulti;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float RestBleedMulti;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bBloodLossKills;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float BleedHealthDamageRatio;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WoundsBleedIncreaseMax;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float NVFalloff;
    
    THEISLE_API FGeneralSettings();
};
