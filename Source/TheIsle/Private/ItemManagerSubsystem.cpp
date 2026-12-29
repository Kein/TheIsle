#include "ItemManagerSubsystem.h"

UItemManagerSubsystem::UItemManagerSubsystem() {
    this->NextItemGeneratedID = -2147483648;
    this->LocalPlayerController = nullptr;
    this->ProximityDistanceCheckRange = 1000.0f;
    this->ProximityChecksPerFrame = 1;
    this->NextProximityCheckingIndex = 0;
}

void UItemManagerSubsystem::SetupProximitySource(APlayerController* PC) {
}

void UItemManagerSubsystem::LoadItemSingleton(const TSoftClassPtr<UTISingletonItem>& ItemClassToLoad) {
}

bool UItemManagerSubsystem::GetTagIsForItemAbility(const FGameplayTag& QueryKey, UTISingletonItem* QueryItem, TSubclassOf<UGameplayAbility>& ReturnItemAbility) const {
    return false;
}

FKey UItemManagerSubsystem::GetKeyForItemAction(const FGameplayTag& QueryKey) const {
    return {};
}

UTISingletonItem* UItemManagerSubsystem::GetItemSingletonCDO(const TSoftClassPtr<UTISingletonItem>& SoftItemClass) {
    return nullptr;
}

bool UItemManagerSubsystem::GetIsLoadedItemSingleton(const TSoftClassPtr<UTISingletonItem>& ItemClassToLoad) {
    return false;
}

bool UItemManagerSubsystem::GetInputIsForItemAbility(const FKey& QueryKey, UTISingletonItem* QueryItem, TSubclassOf<UGameplayAbility>& ReturnItemAbility) const {
    return false;
}

