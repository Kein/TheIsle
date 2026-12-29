#include "TIBanManager.h"

UTIBanManager::UTIBanManager() {
}

void UTIBanManager::UnbanPlayer(const FString& SteamId) {
}

void UTIBanManager::LoadPlayerBansAsync() {
}

bool UTIBanManager::IsPlayerBanned(const FString& SteamId) {
    return false;
}

TArray<FIPlayerBannedData> UTIBanManager::GetUncompressedBanList(TArray<uint8> CompressedBinaryArray) {
    return {};
}

TArray<uint8> UTIBanManager::GetCompressedBanList(bool& isLarge) {
    return {};
}

FIPlayerBannedData UTIBanManager::GetBannedPlayerData(const FString& SteamId) {
    return {};
}

void UTIBanManager::BanPlayer(const FString& SteamId, const FString& PlayerName, const FString& BanReason, float BanTimeInHours, const FString& BannerName, const FString& BannerSteamId) {
}

