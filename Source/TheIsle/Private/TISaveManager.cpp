#include "TISaveManager.h"

UTISaveManager::UTISaveManager() {
}

void UTISaveManager::VerifyStorageOrFail() {
}

FTIPlayerData UTISaveManager::StringToPlayerData(const FString& String) {
    return {};
}

void UTISaveManager::SaveToFile(ATIGameModeBase* GameMode, FTIPlayerData& PlayerData) {
}

void UTISaveManager::SaveSpawnCounts(TMap<FString, int32>& SpawnCounts) {
}

void UTISaveManager::SavePlayers(ATIGameModeBase* GameMode, TArray<ATICharacterBase*> Characters) {
}

void UTISaveManager::SavePlayer(ATIGameModeBase* GameMode, ATICharacterBase* Character, int32 Key, bool bForceSafe) {
}

void UTISaveManager::SaveEntombData(const FTIEntombData& EntombData) {
}

FString UTISaveManager::PlayerDataToString(const FTIPlayerData& PlayerData) {
    return {};
}

FTIPlayerData UTISaveManager::MinimalPlayerLoad(ATIGameModeBase* GameMode, const FString& SteamId) {
    return {};
}

FTIPlayerData UTISaveManager::LoadPlayer(ATIGameModeBase* GameMode, const FString& SteamId, bool bForceLoadBackup) {
    return {};
}

bool UTISaveManager::LoadEntombData(const FString& SteamId, const FString& ClassPath, FTIEntombData& OutEntombData) {
    return false;
}

bool UTISaveManager::IsPlayerDataSaved(const FString& SteamId) {
    return false;
}

bool UTISaveManager::HasEntombData(const FString& SteamId, const FString& ClassPath) {
    return false;
}

FString UTISaveManager::GetSteamIdString() {
    return {};
}

void UTISaveManager::GetEntombedSpecies(const FString& SteamId, TArray<FTIEntombedSpecies>& OutSpecies) {
}

FTIPlayerData UTISaveManager::GetCharacterData(ATICharacterBase* Character, bool bForceSafe) {
    return {};
}

FString UTISaveManager::EncryptToHex(const FString& Plaintext, const FString& Passphrase) {
    return {};
}

FString UTISaveManager::Encrypt(const FString& InputString, const FString& Key) {
    return {};
}

void UTISaveManager::DeletePlayerData(ATIGameModeBase* GameMode, const FString& SteamId, const FString& Reason) {
}

void UTISaveManager::DeleteEntombData(const FString& SteamId, const FString& ClassPath) {
}

void UTISaveManager::DeleteAllSaves() {
}

FString UTISaveManager::DecryptFromHex(const FString& HexCipher, const FString& Passphrase) {
    return {};
}

FString UTISaveManager::Decrypt(const FString& InputString, const FString& Key) {
    return {};
}

