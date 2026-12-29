#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TIPlayerData.h"
#include "TIEntombData.h"
#include "TIEntombedSpecies.h"
#include "TISaveManager.generated.h"

class ATICharacterBase;
class ATIGameModeBase;

UCLASS(BlueprintType, Config=Game)
class THEISLE_API UTISaveManager : public UObject {
    GENERATED_BODY()
public:
    UTISaveManager();

    UFUNCTION(BlueprintCallable)
    static void VerifyStorageOrFail();
    
    UFUNCTION(BlueprintPure)
    static FTIPlayerData StringToPlayerData(const FString& String);
    
    UFUNCTION(BlueprintCallable)
    static void SaveToFile(ATIGameModeBase* GameMode, UPARAM(ref) FTIPlayerData& PlayerData);
    
    UFUNCTION(BlueprintCallable)
    static void SaveSpawnCounts(TMap<FString, int32>& SpawnCounts);
    
    UFUNCTION(BlueprintCallable)
    static void SavePlayers(ATIGameModeBase* GameMode, TArray<ATICharacterBase*> Characters);
    
    UFUNCTION(BlueprintCallable)
    static void SavePlayer(ATIGameModeBase* GameMode, ATICharacterBase* Character, int32 Key, bool bForceSafe);
    
    UFUNCTION(BlueprintCallable)
    static void SaveEntombData(const FTIEntombData& EntombData);
    
    UFUNCTION(BlueprintPure)
    static FString PlayerDataToString(const FTIPlayerData& PlayerData);
    
    UFUNCTION(BlueprintCallable)
    static FTIPlayerData MinimalPlayerLoad(ATIGameModeBase* GameMode, const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    static FTIPlayerData LoadPlayer(ATIGameModeBase* GameMode, const FString& SteamId, bool bForceLoadBackup);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadEntombData(const FString& SteamId, const FString& ClassPath, FTIEntombData& OutEntombData);
    
    UFUNCTION(BlueprintPure)
    static bool IsPlayerDataSaved(const FString& SteamId);
    
    UFUNCTION(BlueprintPure)
    static bool HasEntombData(const FString& SteamId, const FString& ClassPath);
    
    UFUNCTION(BlueprintPure)
    static FString GetSteamIdString();
    
    UFUNCTION(BlueprintPure)
    static void GetEntombedSpecies(const FString& SteamId, TArray<FTIEntombedSpecies>& OutSpecies);
    
    UFUNCTION(BlueprintPure)
    static FTIPlayerData GetCharacterData(ATICharacterBase* Character, bool bForceSafe);
    
    UFUNCTION(BlueprintCallable)
    static FString EncryptToHex(const FString& Plaintext, const FString& Passphrase);
    
    UFUNCTION(BlueprintCallable)
    static FString Encrypt(const FString& InputString, const FString& Key);
    
    UFUNCTION(BlueprintCallable)
    static void DeletePlayerData(ATIGameModeBase* GameMode, const FString& SteamId, const FString& Reason);
    
    UFUNCTION(BlueprintCallable)
    static void DeleteEntombData(const FString& SteamId, const FString& ClassPath);
    
    UFUNCTION(BlueprintCallable)
    static void DeleteAllSaves();
    
    UFUNCTION(BlueprintCallable)
    static FString DecryptFromHex(const FString& HexCipher, const FString& Passphrase);
    
    UFUNCTION(BlueprintCallable)
    static FString Decrypt(const FString& InputString, const FString& Key);
    
};
