#include "TIItemUtilityLibrary.h"

UTIItemUtilityLibrary::UTIItemUtilityLibrary() {
}

void UTIItemUtilityLibrary::TryQuickLootContainerItem(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, const FItemPersistentData& QueryItem, ATIPlayerController* RequestPlayerController) {
}

EEquipmentTransactionResult UTIItemUtilityLibrary::TryMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount) {
    return {};
}

UTISingletonItem* UTIItemUtilityLibrary::TryGetItemSingletonFromUID(UTIEquipmentComponent* EquipmentComponent, int32 ItemUID) {
    return nullptr;
}

bool UTIItemUtilityLibrary::TryGetContainerAccessorySlotTypes(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, TArray<FGameplayTag>& ReturnSlotTypes) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindItemByClassInAnyContainer(UTIEquipmentComponent* EquipmentComponent, const TSoftClassPtr<UTISingletonItem>& QueryClass, int32& ReturnUID) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindContainerTransform(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, const int32 Container, const int32 ItemToPlace, FContainerItemTransform& ReturnTransform, bool bIncludeHandsHistory) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindContainerAccessorySlotItemByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, FGameplayTag AccessoryType, int32& ReturnUID) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindContainerAccessorySlotByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, FGameplayTag AccessoryType, uint8& AccessorySlot) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindAnyContainerAccessorySlotItemByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, TArray<FGameplayTag> AnyAccessoryType, int32& ReturnUID) {
    return false;
}

bool UTIItemUtilityLibrary::TryFindAndPlaceContainerTransform(UTIEquipmentComponent* EquipmentComponent, const int32 Container, const int32 ItemToPlace) {
    return false;
}

bool UTIItemUtilityLibrary::TestProcessItemMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount, APlayerController* RequestPlayerController) {
    return false;
}

bool UTIItemUtilityLibrary::TestItemMoveContainer(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest) {
    return false;
}

bool UTIItemUtilityLibrary::TestItemMoveAccessory(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest) {
    return false;
}

bool UTIItemUtilityLibrary::TestItemDrop(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 SplitStackRequest) {
    return false;
}

bool UTIItemUtilityLibrary::TestEquipByIndex(UTIEquipmentComponent* TargetEquipmentComponent, UTIEquipmentComponent* SourceEquipmentComponent, const int32 ItemToEquipUID, const uint8 TargetSlotIndex, bool bIncludeHandsHistory) {
    return false;
}

int32 UTIItemUtilityLibrary::GetStackCountByUID(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID) {
    return 0;
}

int32 UTIItemUtilityLibrary::GetStackCountByItemData(const FItemPersistentData& ItemPersistentData) {
    return 0;
}

bool UTIItemUtilityLibrary::GetShouldTypeAppearOnHotbar(const EEquipmentSlot SlotType) {
    return false;
}

bool UTIItemUtilityLibrary::GetShouldTypeAppearInEquipment(const EEquipmentSlot SlotType) {
    return false;
}

void UTIItemUtilityLibrary::GetPublicItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& Return) {
}

void UTIItemUtilityLibrary::GetOuterItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& Return) {
}

void UTIItemUtilityLibrary::GetItemsInContainer(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, bool& bContainerSearched, TArray<FItemPersistentData>& ItemsInContainer, int32 RequiredContainerIndex) {
}

bool UTIItemUtilityLibrary::GetItemIsLocked(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource) {
    return false;
}

bool UTIItemUtilityLibrary::GetItemInContainerTransform(const FItemPersistentData& ItemInContainer, FContainerItemTransform& ReturnTransform) {
    return false;
}

bool UTIItemUtilityLibrary::GetItemInContainerAccessoryTransform(const FItemPersistentData& ItemInContainer, FAccessoryItemTransform& ReturnTransform) {
    return false;
}

bool UTIItemUtilityLibrary::GetItemDataCopyFromUID(UTIEquipmentComponent* EquipmentComponent, int32 ItemUID, FItemPersistentData& ReturnCopy) {
    return false;
}

UTISingletonItem* UTIItemUtilityLibrary::GetItemClassCDOFromID(const UObject* WorldContextObject, UTIEquipmentComponent* EquipmentComponent, const int32& QueryItemUID) {
    return nullptr;
}

bool UTIItemUtilityLibrary::GetIsMatchingPersistentItemUID(const FItemPersistentData& A, const FItemPersistentData& B) {
    return false;
}

bool UTIItemUtilityLibrary::GetIsMatchingPersistentItemFull(const FItemPersistentData& A, const FItemPersistentData& B) {
    return false;
}

bool UTIItemUtilityLibrary::GetIsEquippedInAnySlotIndex(const FItemPersistentData& Item) {
    return false;
}

void UTIItemUtilityLibrary::GetEquippedItems(const TArray<FItemPersistentData>& Items, TArray<FItemPersistentData>& Return) {
}

void UTIItemUtilityLibrary::GetEquipmentSlotIndex(const FItemPersistentData& Item, int32& ReturnIndex) {
}

TArray<FGameplayTag> UTIItemUtilityLibrary::GetEquipmentGrantedTags(UTIEquipmentComponent* EquipmentComponent) {
    return {};
}

void UTIItemUtilityLibrary::GetContainersWithItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& ReturnContainers) {
}

TArray<int32> UTIItemUtilityLibrary::GetBlockedByHandsHistorySlots(UTIEquipmentComponent* TargetEquipmentComponent) {
    return {};
}

bool UTIItemUtilityLibrary::GetAssociatedItemIsLoaded(const UObject* WorldContextObject, const FItemPersistentData& QueryItem) {
    return false;
}

UTISingletonItem* UTIItemUtilityLibrary::GetAssociatedItemClassCDO(const UObject* WorldContextObject, const FItemPersistentData& QueryItem) {
    return nullptr;
}

void UTIItemUtilityLibrary::GetAssociatedAccessoriesItems(const TArray<FItemPersistentData>& QueryAllItems, const TArray<FItemPersistentData>& QueryItems, TArray<FItemPersistentData>& ReturnItems) {
}

void UTIItemUtilityLibrary::GetActiveContainers(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& ReturnContainers) {
}

void UTIItemUtilityLibrary::GetAccessoriesInContainer(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, bool& bContainerSearched, TArray<FItemPersistentData>& ReturnItems, int32 RequiredAccessoryIndex) {
}

void UTIItemUtilityLibrary::GameplayRequestTryMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount) {
}

void UTIItemUtilityLibrary::GameplayRequestTryItemDrop(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 SplitStackRequest) {
}

void UTIItemUtilityLibrary::GameplayRequestItemMoveAccessory(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest) {
}

void UTIItemUtilityLibrary::GameplayRequestEquipByIndex(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest) {
}

void UTIItemUtilityLibrary::GameplayRequestActiveHotbarItem(UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemUID) {
}

bool UTIItemUtilityLibrary::FindFirstEquipmentInSlotType(UTIEquipmentComponent* EquipmentComponent, const EEquipmentSlot QuerySlot, int32& ReturnUID) {
    return false;
}

bool UTIItemUtilityLibrary::FindEquipmentTypeSlot(UTIEquipmentComponent* EquipmentComponent, const EEquipmentSlot QuerySlot, TArray<int32>& ReturnSlots) {
    return false;
}

bool UTIItemUtilityLibrary::FindEquipmentInSlotIndex(UTIEquipmentComponent* EquipmentComponent, const int32 QuerySlotIndex, int32& ReturnUID) {
    return false;
}

UTIEquipmentComponent* UTIItemUtilityLibrary::FindEquipmentComponent(AActor* TargetActor) {
    return nullptr;
}

FContainerItemTransform UTIItemUtilityLibrary::CreateContainerItemTransform(int32 ContainerUID, uint8 ContainerIndex, FContainerCoordinate ContainerCoordinate, bool bIsStandardRotation) {
    return {};
}

FAccessoryItemTransform UTIItemUtilityLibrary::CreateContainerAccessoryTransform(int32 ContainerUID, uint8 AccessoryIndex) {
    return {};
}

void UTIItemUtilityLibrary::ConsumeItemStack(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 StackAmountToConsume) {
}

void UTIItemUtilityLibrary::ConsumeItem(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID) {
}

void UTIItemUtilityLibrary::ClearItemLock(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource) {
}

void UTIItemUtilityLibrary::AuthorityGrantInventoryItem(UTIEquipmentComponent* TargetEquipmentComponent, TSoftClassPtr<UTISingletonItem> ItemClass, int32 StackAmount) {
}

void UTIItemUtilityLibrary::ApplyItemLock(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource) {
}

