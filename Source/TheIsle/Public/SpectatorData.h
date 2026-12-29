#pragma once
#include "CoreMinimal.h"
#include "SpectatorData.generated.h"

USTRUCT(BlueprintType)
struct FSpectatorData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString PlayerName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString ActorName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString SteamId;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString DinoClass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString Gender;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString Group;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Growth;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Distance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Health;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Stamina;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Hunger;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Thirst;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Speed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bExtraInfo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsDev;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsAdmin;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsAI;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsAIDebugFocus;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsPlant;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsPossibleHacker;
    
    THEISLE_API FSpectatorData();
};
