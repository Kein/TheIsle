#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameSession.h"
#include "TIGameSession.generated.h"

UCLASS(Config=Game, Blueprintable)
class THEISLE_API ATIGameSession : public AGameSession {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    FName ServerName;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    FName MapName;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    FName Discord;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    int32 MaxPlayerCount;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableHumans;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableGlobalChat;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float ServerDayLengthMinutes;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float ServerNightLengthMinutes;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bRandomWeatherEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float MinWeatherVariationInterval;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float MaxWeatherVariationInterval;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bServerPassword;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    FName ServerPassword;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bServerWhitelist;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bRconEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bQueueEnabled;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    int32 QueuePort;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float QueueJoinTimeoutSeconds;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float QueueHeartbeatIntervalSeconds;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float QueueHeartbeatTimeoutSeconds;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    int32 QueueHeartbeatMaxMisses;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bQueueDebugLogging;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    int32 QueueJoinAcceptBatchSize;
    
    UPROPERTY(BlueprintReadOnly, Config, VisibleAnywhere)
    float QueueJoinAcceptIntervalSeconds;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bSpawnPlants;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float PlantSpawnMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bSpawnAI;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bSpawnAmbientFauna;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float AISpawnInterval;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    TArray<FString> DisallowedAIClasses;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float AIDensity;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableMutations;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableDiets;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableMigration;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float SpeciesMigrationTime;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableMassMigration;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float MassMigrationTime;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float MassMigrationDisableTime;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool ESPCheck;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float GrowthMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    float CorpseDecayMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Config, VisibleAnywhere)
    bool bEnableSpawnCodes;
    
    ATIGameSession(const FObjectInitializer& ObjectInitializer);

};
