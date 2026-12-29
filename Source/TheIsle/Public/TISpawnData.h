#pragma once
#include "CoreMinimal.h"
#include "CustomizerDataBase.h"
#include "TIPlayerData.h"
#include "TISpawnData.generated.h"

class APlayerController;
class ATINest;

USTRUCT(BlueprintType)
struct FTISpawnData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    float RequestTime;
    
    UPROPERTY(BlueprintReadWrite)
    APlayerController* Controller;
    
    UPROPERTY(BlueprintReadWrite)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite)
    FString Class;
    
    UPROPERTY(BlueprintReadWrite)
    bool bKeepActualLoc;
    
    UPROPERTY(BlueprintReadWrite)
    bool bLoadOnly;
    
    UPROPERTY(BlueprintReadWrite)
    bool bDefaultSpawn;
    
    UPROPERTY(BlueprintReadWrite)
    FVector SpawnLocation;
    
    UPROPERTY(BlueprintReadWrite)
    FCustomizerDataBase CustomizerData;
    
    UPROPERTY(BlueprintReadWrite)
    ATINest* Nest;
    
    UPROPERTY(BlueprintReadWrite)
    int32 EggIndex;
    
    UPROPERTY(BlueprintReadWrite)
    FText ZoneName;
    
    UPROPERTY(BlueprintReadWrite)
    bool bUseQuickRespawn;
    
    UPROPERTY(BlueprintReadWrite)
    bool bPreserveSpawnLocation;
    
    UPROPERTY(BlueprintReadWrite)
    bool bForceWaterConfinement;
    
    UPROPERTY(BlueprintReadWrite)
    bool bBypassServerPersistence;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSpawnGenericCharacter;
    
    UPROPERTY(BlueprintReadWrite)
    FTIPlayerData PlayerData;
    
    UPROPERTY(Transient)
    bool bPersistenceLoadStarted;
    
    UPROPERTY(Transient)
    bool bPersistenceLoadComplete;
    
    UPROPERTY(Transient)
    int64 PersistenceLoadRequestId;
    
    THEISLE_API FTISpawnData();
};
