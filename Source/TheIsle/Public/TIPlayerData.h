#pragma once
#include "CoreMinimal.h"
#include "CustomizerDataBase.h"
#include "NutrientsValues.h"
#include "NegativeEffects.h"
#include "ReplicatedMutationsData.h"
#include "MutationsRequirements.h"
#include "SkinEffects.h"
#include "EligiblePrimeElder.h"
#include "TIEgg.h"
#include "ItemPersistentData.h"
#include "TIPlayerData.generated.h"

USTRUCT(BlueprintType)
struct FTIPlayerData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MateId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString MateName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString Class;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<int32> Ancestors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FCustomizerDataBase CustomizedData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Yaw;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Growth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Health;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Stamina;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Hunger;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Thirst;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Oxygen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Blood;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LockedDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxStamina;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxHunger;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxThirst;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 GroupId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MouthGore;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<float> BleedingDamages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<float> BleedingTimers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 RazorbarkThornStacks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float VomitDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FNutrientsValues SavedNutrientsStruct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float HeadFracturedHealth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float BodyFracturedHealth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LegsFracturedHealth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float DietMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Special1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float HallucinationMeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FNegativeEffects NegativeEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FReplicatedMutationsData Mutations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FMutationsRequirements MutationRequirements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MutationProlificReproductionChild;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FSkinEffects SavedSkinEffects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float WetDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsSheltered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bCanUseSpawnCode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 SpawnCodeTimesUsed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 ElderReplicationStacksAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FEligiblePrimeElder EligiblePrimeData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float AgeAfterFullGrowthMinutes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FTIEgg> Eggs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FItemPersistentData> PersistentInventoryData;
    
    THEISLE_API FTIPlayerData();
};
