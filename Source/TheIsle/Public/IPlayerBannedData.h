#pragma once
#include "CoreMinimal.h"
#include "IPlayerBannedData.generated.h"

USTRUCT(BlueprintType)
struct FIPlayerBannedData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString BanReason;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FDateTime BannedTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FDateTime EndBanTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString BannerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString BannerSteamId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bPermanent;
    
    THEISLE_API FIPlayerBannedData();
};
