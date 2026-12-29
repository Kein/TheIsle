#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "TIAvailableClassData.h"
#include "MutationsData.h"
#include "Templates/SubclassOf.h"
#include "TISpawnData.h"
#include "PlayerSpawnCooldowns.h"
#include "TIKeys.h"
#include "Group.h"
#include "CustomizerDataBase.h"
#include "EWaterLevel.h"
#include "TIPlayerData.h"
#include "ECredentialType.h"
#include "TIGameModeBase.generated.h"

class AController;
class APawn;
class APlayerController;
class ATICharacterBase;
class ATIDinosaurBase;
class ATINest;
class ATIPlayerController;
class ATISpawnBound;
class UGameplayEffect;
class UObject;
class UTICommandManager;
class UTISaveGame;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNewPlayerLoggedIn, APlayerController*, Controller);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNewPlayerLoggedOut, AController*, Controller);

UCLASS(NonTransient)
class THEISLE_API ATIGameModeBase : public AGameModeBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable)
    FNewPlayerLoggedIn OnNewPlayerLoggedIn;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable)
    FNewPlayerLoggedOut OnPlayerLoggedOut;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsOfficial;
    
    UPROPERTY(BlueprintReadWrite)
    TSet<ATIPlayerController*> AllPlayerControllers;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<ATICharacterBase*> AllPlayerCharacters;
    
    UPROPERTY(BlueprintReadWrite)
    TMap<FString, int32> PlayersList;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<FTIAvailableClassData> AvailableClasses;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<FString> BlockedPlayableClasses;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<FTIAvailableClassData> CookedClasses;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    TArray<FMutationsData> LifecycleMutations;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitGameplayEffect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TArray<FTISpawnData> Spawns;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsLoadingCharacterObject;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bJustFinishedLoadingCharacterObject;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TMap<FString, FPlayerSpawnCooldowns> PlayerSpawnCooldowns;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TMap<FString, FString> PlayersLastSpawnZone;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TMap<FString, int32> SpawnCounts;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MasterSaveGameTimer;
    
protected:
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, meta=(AllowPrivateAccess=true))
    TMap<FString, FTIKeys> SaveKeys;
    
    UPROPERTY(Transient)
    TObjectPtr<UTISaveGame> CurrentSaveGame;
    
    UPROPERTY(Transient)
    TObjectPtr<UTISaveGame> PendingWorldSaveGame;
    
private:
    UPROPERTY()
    TArray<FGroup> Groups;
    
protected:
    UPROPERTY(VisibleAnywhere)
    TArray<ATINest*> Nests;
    
public:
    UPROPERTY(BlueprintReadOnly)
    TObjectPtr<UTICommandManager> CommandExecutorInstance;
    
    UPROPERTY(EditDefaultsOnly)
    float UnstuckPlayersNearbyRadius;
    
    UPROPERTY(EditDefaultsOnly)
    float UnstuckMinDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float UnstuckMaxDistance;
    
    UPROPERTY(EditDefaultsOnly)
    int32 UnstuckMaxAttempts;
    
    UPROPERTY(BlueprintReadOnly)
    TArray<ATISpawnBound*> AllSpawnZones;
    
    ATIGameModeBase(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void WriteSaveGame();
    
    UFUNCTION(BlueprintCallable)
    TSubclassOf<ATICharacterBase> ValidateClass(TSubclassOf<ATICharacterBase> Class, const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    void ValidateAndSanitizeColors(ATICharacterBase* Character, FCustomizerDataBase& InOutCustomizerData, bool bAllowMixedThemes);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateWaterLevel(ATIPlayerController* AdminController, EWaterLevel WaterLevel, bool bComesFromServer);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdatePlayerCredential(ATIPlayerController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void UpdateNewAvailableClasses();
    
    UFUNCTION()
    void UpdateCharacterCooldownOnDeath(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    void UpdateAllMutationsLists();
    
    UFUNCTION(BlueprintCallable)
    void UpdateAllGroupMembers(int32 GroupId);
    
    UFUNCTION(BlueprintCallable)
    bool UnstuckPlayer(ATIPlayerController* AdminController, APawn* Pawn, bool bIsSwimming);
    
    UFUNCTION(BlueprintCallable)
    void Unpair(ATICharacterBase* Character);
    
    UFUNCTION(BlueprintCallable)
    void Unban(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable)
    void TryToRespawn(ATIPlayerController* Controller, const FString& PlayerSteamID);
    
    UFUNCTION(BlueprintCallable)
    void TeleportToTarget(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable)
    void TeleportToMe(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable)
    ATIDinosaurBase* SpawnAIHatchlingFromNest(ATINest* Nest, int32 EggIndex);
    
    UFUNCTION(BlueprintCallable)
    void Smite(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable)
    void Slay(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWeather(ATIPlayerController* AdminController, UObject* Weather);
    
    UFUNCTION(BlueprintCallable)
    void SetUseSpawnSelection(bool bUseNewSpawnSelection);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetTimeOnMap(ATIPlayerController* AdminController, float Time);
    
    UFUNCTION(BlueprintCallable)
    void SetThirst(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void SetStamina(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void SetSpawnCodesEnabled(bool bSpawnCodesEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetServerWhiteListEnabled(bool bServerWhiteListEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetRespawnCooldownTimeSeconds(float NewRegionSpawnCooldownTimeSeconds);
    
    UFUNCTION(BlueprintCallable)
    void SetRecordingAllowed(bool bRecordingAllowed);
    
    UFUNCTION(BlueprintCallable)
    void SetNutrientSlotValue(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, bool bIsCarb, bool bIsProtein, bool bIsLipid, float Value);
    
    UFUNCTION(BlueprintCallable)
    void SetNewAvailableClasses(TArray<FTIAvailableClassData> NewAvailableClasses, TArray<FTIAvailableClassData> NewCookedClasses, ATIPlayerController* AdminController, bool bIsRcon);
    
    UFUNCTION(BlueprintCallable)
    void SetMigrationsEnabled(bool bMigrationsEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetHunger(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void SetHumansEnabled(bool bHumansEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetHealth(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void SetGrowthMultiplier(float NewGrowthMulitplier);
    
    UFUNCTION(BlueprintCallable)
    void SetGlobalChatEnabled(bool bGlobalChatEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetClearSky(ATIPlayerController* AdminController);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetBrightness(ATIPlayerController* AdminController, bool bIsDay, float Brightness);
    
    UFUNCTION(BlueprintCallable)
    void SetBlood(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void ServerSetPlayerAsInfected(ATIPlayerController* AdminController, const FString& TargetSteamID);
    
    UFUNCTION()
    void ServerDetermineNetUpdateFrequencyByDistance();
    
    UFUNCTION(BlueprintCallable)
    void ServerCleanCooldownArray();
    
    UFUNCTION(BlueprintCallable)
    void ServerCallVocalSpawn(ATICharacterBase* CallerCharacter, float Magnitude, FName VocalName);
    
    UFUNCTION(BlueprintCallable)
    void RequestSpawnInNest(APlayerController* Controller, const FString& SteamId, ATINest* Nest, bool bPrivateFirst, bool bReplaceExistingPawn);
    
    UFUNCTION(BlueprintCallable)
    void RemoveGroupMember(const FString& SteamId, int32 GroupId);
    
    UFUNCTION(BlueprintCallable)
    void PromoteGroupMemberToLeader(const FString& SteamId, int32 GroupId);
    
    UFUNCTION(BlueprintCallable)
    void PromoteGroupMemberToAdmin(const FString& SteamId, int32 GroupId);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PrintLogout(AController* Controller, bool bSafeLog, bool bFromMenu);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayPauseTime(ATIPlayerController* AdminController);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPlayerRespawned(APlayerController* Controller);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPawnKicked(ATIPlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    void OnClassFinishedLoading();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnACharacterDied();
    
    UFUNCTION()
    void LoadSaveGame();
    
    UFUNCTION(BlueprintCallable)
    void LeaveGroup(ATICharacterBase* Character, bool bResetCourtship);
    
    UFUNCTION(BlueprintCallable)
    void KickPlayer(ATIPlayerController* PlayerController, FText KickReason);
    
    UFUNCTION(BlueprintCallable)
    void Kick(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, const FString& Reason);
    
    UFUNCTION()
    bool IsVIPQueue(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    bool IsVIP(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    bool IsDevOrAdmin(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    bool IsDeveloperBasic(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    bool IsDeveloper(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    bool IsAdmin(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    void Heal(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable)
    void Grow(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    bool GetUseSpawnSelection();
    
    UFUNCTION(BlueprintCallable)
    bool GetSpawnCodesEnabled();
    
    UFUNCTION(BlueprintCallable)
    bool GetSettings(FString& ServerName, FString& MapName, FString& Discord, int32& MaxPlayerCount, bool& bServerPassword, FString& ServerPassword, bool& bQueueEnabled, int32& QueuePort);
    
    UFUNCTION(BlueprintCallable)
    bool GetServerWhiteListEnabled();
    
    UFUNCTION(BlueprintPure)
    TMap<FString, FTIKeys> GetSaveKeys();
    
    UFUNCTION(BlueprintCallable)
    float GetRespawnCooldownTimeSeconds();
    
    UFUNCTION(BlueprintPure)
    TArray<ATINest*> GetPublicHatchableNests(const FString& SteamId);
    
    UFUNCTION(BlueprintCallable)
    TArray<ATICharacterBase*> GetOnlineGroupMembers(int32 GroupId);
    
    UFUNCTION(BlueprintPure)
    int32 GetNewId(ATICharacterBase* Character);
    
    UFUNCTION(BlueprintPure)
    ATINest* GetNestByCode(const FString& Code);
    
    UFUNCTION(BlueprintCallable)
    bool GetMigrationsEnabled();
    
    UFUNCTION(BlueprintPure)
    bool GetIsRecordingAllowed();
    
    UFUNCTION(BlueprintCallable)
    bool GetHumansEnabled();
    
    UFUNCTION(BlueprintPure)
    float GetGrowthMultiplier();
    
    UFUNCTION(BlueprintCallable)
    int32 GetGroupMemberCount(int32 GroupId);
    
    UFUNCTION(BlueprintCallable)
    int32 GetGroupIndex(int32 GroupId);
    
    UFUNCTION(BlueprintPure)
    bool GetGlobalChatEnabled();
    
    UFUNCTION(BlueprintPure)
    ATIPlayerController* GetControllerBySteamId(const FString& SteamId);
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* GetCharacterToRepossess(const FString& SteamId);
    
    UFUNCTION()
    TArray<ATINest*> GetAllNests();
    
    UFUNCTION(BlueprintCallable)
    TArray<FGroup> GetAllGroups();
    
    UFUNCTION(BlueprintCallable)
    void GenerateNewGroupId(ATICharacterBase* Character);
    
    UFUNCTION(BlueprintPure)
    FVector FindSuitableSpawnLocation(const FString& SteamId, FVector Origin, const TSubclassOf<ATICharacterBase>& Class, FText ZoneName);
    
    UFUNCTION(BlueprintCallable)
    int32 FindPlayersGroupId(FString& SteamId);
    
    UFUNCTION()
    bool DoesGroupIdExist(int32 GroupId);
    
    UFUNCTION(BlueprintCallable)
    void DemoteGroupMemberToNormal(const FString& SteamId, int32 GroupId);
    
protected:
    UFUNCTION()
    void CheckSkinColorsFromSkin(ATICharacterBase* Character, FTISpawnData& SpawnData);
    
    UFUNCTION()
    void CheckSkinColorsFromSave(ATICharacterBase* Character, FTIPlayerData PlayerData);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CheckPlayerPermissions(ATIPlayerController* Controller, ECredentialType Credential, bool bIsOwnerPanel, bool bIsAdminRequest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CheckPlayerDev(ATIPlayerController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void CancelSpawnInNest(APlayerController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void BanPlayer(ATIPlayerController* PlayerController, const FString& SteamId, const FString& PlayerName, FText BanReason, float BanTime, const FString& BannerName, const FString& BannerSteamId);
    
    UFUNCTION(BlueprintCallable)
    void Ban(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, const FString& Reason, float Time);
    
    UFUNCTION(BlueprintCallable)
    void AddSpawnToNest(APlayerController* Controller, const FString& SteamId, ATINest* Nest, int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void AddSpawnRequest(UPARAM(ref) FTISpawnData& SpawnData, bool bAddHud, bool bLoadSaved);
    
    UFUNCTION(BlueprintCallable)
    void AddNewGroupMember(ATICharacterBase* Character, int32 NewGroupId, bool bIgnoreGroupLimit);
    
    UFUNCTION(BlueprintCallable)
    void AddNest(ATINest* Nest);
    
};
