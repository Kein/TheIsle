#pragma once
#include "CoreMinimal.h"
#include "ESpawnTime.h"
#include "ESpawnWeather.h"
#include "SpawnerConfig.generated.h"

class ATICharacterBase;
class UPhysicalMaterial;

USTRUCT(BlueprintType)
struct FSpawnerConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SpawnedConfigIdName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FVector> TargetedSpawnLocations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ESpawnTime SpawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ESpawnWeather SpawnWeather;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsGroupSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 MaxAmountToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftClassPtr<ATICharacterBase> CharacterClassToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector2D AdultGrowthRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 AdultsInGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 BabiesInGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftClassPtr<ATICharacterBase> CharacterBabyClassToSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector2D BabyGrowthRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinimumDistanceFromPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float RespawnTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<UPhysicalMaterial*> PhysMaterials;
    
    UPROPERTY(BlueprintReadOnly)
    int32 CurrentSpawnCount;
    
    UPROPERTY()
    int32 OriginalMaxAmountToSpawn;
    
    UPROPERTY()
    float LastKilledTime;
    
    UPROPERTY(Transient)
    float LastCountValidationTime;
    
    UPROPERTY(Transient)
    bool bDisallowed;
    
    THEISLE_API FSpawnerConfig();
};
