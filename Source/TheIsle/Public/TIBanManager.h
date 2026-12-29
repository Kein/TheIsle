#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "IPlayerBannedData.h"
#include "TIBanManager.generated.h"

UCLASS(BlueprintType, Config=Game)
class THEISLE_API UTIBanManager : public UObject {
    GENERATED_BODY()
public:
    UTIBanManager();

    UFUNCTION(BlueprintCallable)
    static void UnbanPlayer(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    static void LoadPlayerBansAsync();
    
    UFUNCTION(BlueprintCallable)
    static bool IsPlayerBanned(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FIPlayerBannedData> GetUncompressedBanList(TArray<uint8> CompressedBinaryArray);
    
    UFUNCTION(BlueprintCallable)
    static TArray<uint8> GetCompressedBanList(bool& isLarge);
    
    UFUNCTION(BlueprintCallable)
    static FIPlayerBannedData GetBannedPlayerData(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    static void BanPlayer(const FString& SteamId, const FString& PlayerName, const FString& BanReason, float BanTimeInHours, const FString& BannerName, const FString& BannerSteamId);
    
};
