#pragma once
#include "CoreMinimal.h"
#include "Engine/NetSerialization.h"
#include "PrivatePawnInfo.generated.h"

USTRUCT(BlueprintType)
struct FPrivatePawnInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector_NetQuantize Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SteamId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName ClassName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float Growth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 HealthPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 StaminaPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 Speed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsDev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsAdmin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bPossibleHacker;
    
    THEISLE_API FPrivatePawnInfo();
};
