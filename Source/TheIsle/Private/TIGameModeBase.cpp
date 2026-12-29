#include "TIGameModeBase.h"

ATIGameModeBase::ATIGameModeBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->bPauseable = false;
    this->bIsOfficial = false;
    this->BlockedPlayableClasses.Add(TEXT("Psittacosaurus"));
    this->BlockedPlayableClasses.Add(TEXT("Compsognathus"));
    this->BlockedPlayableClasses.Add(TEXT("Pterodactylus"));
    this->VomitGameplayEffect = nullptr;
    this->bIsLoadingCharacterObject = false;
    this->bJustFinishedLoadingCharacterObject = false;
    this->MasterSaveGameTimer = 30.0f;
    this->CurrentSaveGame = nullptr;
    this->PendingWorldSaveGame = nullptr;
    this->CommandExecutorInstance = nullptr;
    this->UnstuckPlayersNearbyRadius = 2000.0f;
    this->UnstuckMinDistance = 500.0f;
    this->UnstuckMaxDistance = 3000.0f;
    this->UnstuckMaxAttempts = 50;
}

void ATIGameModeBase::WriteSaveGame() {
}

TSubclassOf<ATICharacterBase> ATIGameModeBase::ValidateClass(TSubclassOf<ATICharacterBase> Class, const FString& SteamId) {
    return {};
}

void ATIGameModeBase::ValidateAndSanitizeColors(ATICharacterBase* Character, FCustomizerDataBase& InOutCustomizerData, bool bAllowMixedThemes) {
}

void ATIGameModeBase::UpdateNewAvailableClasses() {
}

void ATIGameModeBase::UpdateCharacterCooldownOnDeath(const FString& SteamId) {
}

void ATIGameModeBase::UpdateAllMutationsLists() {
}

void ATIGameModeBase::UpdateAllGroupMembers(int32 GroupId) {
}

bool ATIGameModeBase::UnstuckPlayer(ATIPlayerController* AdminController, APawn* Pawn, bool bIsSwimming) {
    return false;
}

void ATIGameModeBase::Unpair(ATICharacterBase* Character) {
}

void ATIGameModeBase::Unban(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

void ATIGameModeBase::TryToRespawn(ATIPlayerController* Controller, const FString& PlayerSteamID) {
}

void ATIGameModeBase::TeleportToTarget(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

void ATIGameModeBase::TeleportToMe(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

ATIDinosaurBase* ATIGameModeBase::SpawnAIHatchlingFromNest(ATINest* Nest, int32 EggIndex) {
    return nullptr;
}

void ATIGameModeBase::Smite(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

void ATIGameModeBase::Slay(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

void ATIGameModeBase::SetUseSpawnSelection(bool bUseNewSpawnSelection) {
}

void ATIGameModeBase::SetThirst(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

void ATIGameModeBase::SetStamina(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

void ATIGameModeBase::SetSpawnCodesEnabled(bool bSpawnCodesEnabled) {
}

void ATIGameModeBase::SetServerWhiteListEnabled(bool bServerWhiteListEnabled) {
}

void ATIGameModeBase::SetRespawnCooldownTimeSeconds(float NewRegionSpawnCooldownTimeSeconds) {
}

void ATIGameModeBase::SetRecordingAllowed(bool bRecordingAllowed) {
}

void ATIGameModeBase::SetNutrientSlotValue(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, bool bIsCarb, bool bIsProtein, bool bIsLipid, float Value) {
}

void ATIGameModeBase::SetNewAvailableClasses(TArray<FTIAvailableClassData> NewAvailableClasses, TArray<FTIAvailableClassData> NewCookedClasses, ATIPlayerController* AdminController, bool bIsRcon) {
}

void ATIGameModeBase::SetMigrationsEnabled(bool bMigrationsEnabled) {
}

void ATIGameModeBase::SetHunger(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

void ATIGameModeBase::SetHumansEnabled(bool bHumansEnabled) {
}

void ATIGameModeBase::SetHealth(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

void ATIGameModeBase::SetGrowthMultiplier(float NewGrowthMulitplier) {
}

void ATIGameModeBase::SetGlobalChatEnabled(bool bGlobalChatEnabled) {
}

void ATIGameModeBase::SetBlood(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

void ATIGameModeBase::ServerSetPlayerAsInfected(ATIPlayerController* AdminController, const FString& TargetSteamID) {
}

void ATIGameModeBase::ServerDetermineNetUpdateFrequencyByDistance() {
}

void ATIGameModeBase::ServerCleanCooldownArray() {
}

void ATIGameModeBase::ServerCallVocalSpawn(ATICharacterBase* CallerCharacter, float Magnitude, FName VocalName) {
}

void ATIGameModeBase::RequestSpawnInNest(APlayerController* Controller, const FString& SteamId, ATINest* Nest, bool bPrivateFirst, bool bReplaceExistingPawn) {
}

void ATIGameModeBase::RemoveGroupMember(const FString& SteamId, int32 GroupId) {
}

void ATIGameModeBase::PromoteGroupMemberToLeader(const FString& SteamId, int32 GroupId) {
}

void ATIGameModeBase::PromoteGroupMemberToAdmin(const FString& SteamId, int32 GroupId) {
}

void ATIGameModeBase::OnClassFinishedLoading() {
}

void ATIGameModeBase::LoadSaveGame() {
}

void ATIGameModeBase::LeaveGroup(ATICharacterBase* Character, bool bResetCourtship) {
}

void ATIGameModeBase::KickPlayer(ATIPlayerController* PlayerController, FText KickReason) {
}

void ATIGameModeBase::Kick(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, const FString& Reason) {
}

bool ATIGameModeBase::IsVIPQueue(const FString& SteamId) {
    return false;
}

bool ATIGameModeBase::IsVIP(const FString& SteamId) {
    return false;
}

bool ATIGameModeBase::IsDevOrAdmin(const FString& SteamId) {
    return false;
}

bool ATIGameModeBase::IsDeveloperBasic(const FString& SteamId) {
    return false;
}

bool ATIGameModeBase::IsDeveloper(const FString& SteamId) {
    return false;
}

bool ATIGameModeBase::IsAdmin(const FString& SteamId) {
    return false;
}

void ATIGameModeBase::Heal(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName) {
}

void ATIGameModeBase::Grow(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, float Percent) {
}

bool ATIGameModeBase::GetUseSpawnSelection() {
    return false;
}

bool ATIGameModeBase::GetSpawnCodesEnabled() {
    return false;
}

bool ATIGameModeBase::GetSettings(FString& ServerName, FString& MapName, FString& Discord, int32& MaxPlayerCount, bool& bServerPassword, FString& ServerPassword, bool& bQueueEnabled, int32& QueuePort) {
    return false;
}

bool ATIGameModeBase::GetServerWhiteListEnabled() {
    return false;
}

TMap<FString, FTIKeys> ATIGameModeBase::GetSaveKeys() {
    return {};
}

float ATIGameModeBase::GetRespawnCooldownTimeSeconds() {
    return 0;
}

TArray<ATINest*> ATIGameModeBase::GetPublicHatchableNests(const FString& SteamId) {
    return {};
}

TArray<ATICharacterBase*> ATIGameModeBase::GetOnlineGroupMembers(int32 GroupId) {
    return {};
}

int32 ATIGameModeBase::GetNewId(ATICharacterBase* Character) {
    return 0;
}

ATINest* ATIGameModeBase::GetNestByCode(const FString& Code) {
    return nullptr;
}

bool ATIGameModeBase::GetMigrationsEnabled() {
    return false;
}

bool ATIGameModeBase::GetIsRecordingAllowed() {
    return false;
}

bool ATIGameModeBase::GetHumansEnabled() {
    return false;
}

float ATIGameModeBase::GetGrowthMultiplier() {
    return 0;
}

int32 ATIGameModeBase::GetGroupMemberCount(int32 GroupId) {
    return 0;
}

int32 ATIGameModeBase::GetGroupIndex(int32 GroupId) {
    return 0;
}

bool ATIGameModeBase::GetGlobalChatEnabled() {
    return false;
}

ATIPlayerController* ATIGameModeBase::GetControllerBySteamId(const FString& SteamId) {
    return nullptr;
}

ATICharacterBase* ATIGameModeBase::GetCharacterToRepossess(const FString& SteamId) {
    return nullptr;
}

TArray<ATINest*> ATIGameModeBase::GetAllNests() {
    return {};
}

TArray<FGroup> ATIGameModeBase::GetAllGroups() {
    return {};
}

void ATIGameModeBase::GenerateNewGroupId(ATICharacterBase* Character) {
}

FVector ATIGameModeBase::FindSuitableSpawnLocation(const FString& SteamId, FVector Origin, const TSubclassOf<ATICharacterBase>& Class, FText ZoneName) {
    return {};
}

int32 ATIGameModeBase::FindPlayersGroupId(FString& SteamId) {
    return 0;
}

bool ATIGameModeBase::DoesGroupIdExist(int32 GroupId) {
    return false;
}

void ATIGameModeBase::DemoteGroupMemberToNormal(const FString& SteamId, int32 GroupId) {
}

void ATIGameModeBase::CheckSkinColorsFromSkin(ATICharacterBase* Character, FTISpawnData& SpawnData) {
}

void ATIGameModeBase::CheckSkinColorsFromSave(ATICharacterBase* Character, FTIPlayerData PlayerData) {
}

void ATIGameModeBase::CancelSpawnInNest(APlayerController* Controller) {
}

void ATIGameModeBase::BanPlayer(ATIPlayerController* PlayerController, const FString& SteamId, const FString& PlayerName, FText BanReason, float BanTime, const FString& BannerName, const FString& BannerSteamId) {
}

void ATIGameModeBase::Ban(ATIPlayerController* AdminController, const FString& TargetSteamID, const FString& TargetName, const FString& Reason, float Time) {
}

void ATIGameModeBase::AddSpawnToNest(APlayerController* Controller, const FString& SteamId, ATINest* Nest, int32 Index) {
}

void ATIGameModeBase::AddSpawnRequest(FTISpawnData& SpawnData, bool bAddHud, bool bLoadSaved) {
}

void ATIGameModeBase::AddNewGroupMember(ATICharacterBase* Character, int32 NewGroupId, bool bIgnoreGroupLimit) {
}

void ATIGameModeBase::AddNest(ATINest* Nest) {
}

