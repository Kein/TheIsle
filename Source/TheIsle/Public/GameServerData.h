#pragma once
#include "CoreMinimal.h"
#include "EGameServerType.h"
#include "TIServerMod.h"
#include "ETIServerModState.h"
#include "GameServerData.generated.h"

USTRUCT(BlueprintType)
struct FGameServerData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly)
    FString Name;
    
    UPROPERTY(BlueprintReadOnly)
    EGameServerType ServerType;
    
    UPROPERTY(BlueprintReadOnly)
    FString ServerId;
    
    UPROPERTY(BlueprintReadOnly)
    FString Version;
    
    UPROPERTY(BlueprintReadOnly)
    FString Map;
    
    UPROPERTY(BlueprintReadOnly)
    FString Discord;
    
    UPROPERTY(BlueprintReadOnly)
    int32 Players;
    
    UPROPERTY(BlueprintReadOnly)
    int32 MaxPlayers;
    
    UPROPERTY(BlueprintReadOnly)
    bool bHasPassword;
    
    UPROPERTY(BlueprintReadOnly)
    FString Password;
    
    UPROPERTY(BlueprintReadOnly)
    FString IP;
    
    UPROPERTY(BlueprintReadOnly)
    int32 QueuePort;
    
    UPROPERTY(BlueprintReadOnly)
    bool bHasQueue;
    
    UPROPERTY(BlueprintReadOnly)
    FTIServerMod Mod;
    
    UPROPERTY(BlueprintReadOnly)
    ETIServerModState ModState;
    
    THEISLE_API FGameServerData();
};
