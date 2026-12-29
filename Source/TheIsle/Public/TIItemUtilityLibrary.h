#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ItemPersistentData.h"
#include "EEquipmentTransactionResult.h"
#include "GameplayTagContainer.h"
#include "ContainerItemTransform.h"
#include "AccessoryItemTransform.h"
#include "EEquipmentSlot.h"
#include "ContainerCoordinate.h"
#include "TIItemUtilityLibrary.generated.h"

class AActor;
class APlayerController;
class ATIPlayerController;
class UObject;
class UTIEquipmentComponent;
class UTISingletonItem;

UCLASS(BlueprintType)
class THEISLE_API UTIItemUtilityLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTIItemUtilityLibrary();

    UFUNCTION(BlueprintCallable)
    static void TryQuickLootContainerItem(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, const FItemPersistentData& QueryItem, ATIPlayerController* RequestPlayerController);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    static EEquipmentTransactionResult TryMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount);
    
    UFUNCTION(BlueprintPure)
    static UTISingletonItem* TryGetItemSingletonFromUID(UTIEquipmentComponent* EquipmentComponent, int32 ItemUID);
    
    UFUNCTION(BlueprintPure)
    static bool TryGetContainerAccessorySlotTypes(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, TArray<FGameplayTag>& ReturnSlotTypes);
    
    UFUNCTION(BlueprintPure)
    static bool TryFindItemByClassInAnyContainer(UTIEquipmentComponent* EquipmentComponent, const TSoftClassPtr<UTISingletonItem>& QueryClass, int32& ReturnUID);
    
    UFUNCTION(BlueprintCallable)
    static bool TryFindContainerTransform(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, const int32 Container, const int32 ItemToPlace, FContainerItemTransform& ReturnTransform, bool bIncludeHandsHistory);
    
    UFUNCTION(BlueprintPure)
    static bool TryFindContainerAccessorySlotItemByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, FGameplayTag AccessoryType, int32& ReturnUID);
    
    UFUNCTION(BlueprintPure)
    static bool TryFindContainerAccessorySlotByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, FGameplayTag AccessoryType, uint8& AccessorySlot);
    
    UFUNCTION(BlueprintPure)
    static bool TryFindAnyContainerAccessorySlotItemByType(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, TArray<FGameplayTag> AnyAccessoryType, int32& ReturnUID);
    
    UFUNCTION(BlueprintCallable)
    static bool TryFindAndPlaceContainerTransform(UTIEquipmentComponent* EquipmentComponent, const int32 Container, const int32 ItemToPlace);
    
    UFUNCTION(BlueprintPure)
    static bool TestProcessItemMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount, APlayerController* RequestPlayerController);
    
    UFUNCTION(BlueprintPure)
    static bool TestItemMoveContainer(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintPure)
    static bool TestItemMoveAccessory(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintPure)
    static bool TestItemDrop(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintPure)
    static bool TestEquipByIndex(UTIEquipmentComponent* TargetEquipmentComponent, UTIEquipmentComponent* SourceEquipmentComponent, const int32 ItemToEquipUID, const uint8 TargetSlotIndex, bool bIncludeHandsHistory);
    
    UFUNCTION(BlueprintPure)
    static int32 GetStackCountByUID(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID);
    
    UFUNCTION(BlueprintPure)
    static int32 GetStackCountByItemData(const FItemPersistentData& ItemPersistentData);
    
    UFUNCTION(BlueprintPure)
    static bool GetShouldTypeAppearOnHotbar(const EEquipmentSlot SlotType);
    
    UFUNCTION(BlueprintPure)
    static bool GetShouldTypeAppearInEquipment(const EEquipmentSlot SlotType);
    
    UFUNCTION(BlueprintPure)
    static void GetPublicItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& Return);
    
    UFUNCTION(BlueprintPure)
    static void GetOuterItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& Return);
    
    UFUNCTION(BlueprintPure)
    static void GetItemsInContainer(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, bool& bContainerSearched, TArray<FItemPersistentData>& ItemsInContainer, int32 RequiredContainerIndex);
    
    UFUNCTION(BlueprintPure)
    static bool GetItemIsLocked(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource);
    
    UFUNCTION(BlueprintPure)
    static bool GetItemInContainerTransform(const FItemPersistentData& ItemInContainer, FContainerItemTransform& ReturnTransform);
    
    UFUNCTION(BlueprintPure)
    static bool GetItemInContainerAccessoryTransform(const FItemPersistentData& ItemInContainer, FAccessoryItemTransform& ReturnTransform);
    
    UFUNCTION(BlueprintPure)
    static bool GetItemDataCopyFromUID(UTIEquipmentComponent* EquipmentComponent, int32 ItemUID, FItemPersistentData& ReturnCopy);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UTISingletonItem* GetItemClassCDOFromID(const UObject* WorldContextObject, UTIEquipmentComponent* EquipmentComponent, const int32& QueryItemUID);
    
    UFUNCTION(BlueprintPure)
    static bool GetIsMatchingPersistentItemUID(const FItemPersistentData& A, const FItemPersistentData& B);
    
    UFUNCTION(BlueprintPure)
    static bool GetIsMatchingPersistentItemFull(const FItemPersistentData& A, const FItemPersistentData& B);
    
    UFUNCTION(BlueprintPure)
    static bool GetIsEquippedInAnySlotIndex(const FItemPersistentData& Item);
    
    UFUNCTION(BlueprintPure)
    static void GetEquippedItems(const TArray<FItemPersistentData>& Items, TArray<FItemPersistentData>& Return);
    
    UFUNCTION(BlueprintPure)
    static void GetEquipmentSlotIndex(const FItemPersistentData& Item, int32& ReturnIndex);
    
    UFUNCTION(BlueprintPure)
    static TArray<FGameplayTag> GetEquipmentGrantedTags(UTIEquipmentComponent* EquipmentComponent);
    
    UFUNCTION(BlueprintPure)
    static void GetContainersWithItems(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& ReturnContainers);
    
    UFUNCTION(BlueprintCallable)
    static TArray<int32> GetBlockedByHandsHistorySlots(UTIEquipmentComponent* TargetEquipmentComponent);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetAssociatedItemIsLoaded(const UObject* WorldContextObject, const FItemPersistentData& QueryItem);
    
    UFUNCTION(BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UTISingletonItem* GetAssociatedItemClassCDO(const UObject* WorldContextObject, const FItemPersistentData& QueryItem);
    
    UFUNCTION(BlueprintPure)
    static void GetAssociatedAccessoriesItems(const TArray<FItemPersistentData>& QueryAllItems, const TArray<FItemPersistentData>& QueryItems, TArray<FItemPersistentData>& ReturnItems);
    
    UFUNCTION(BlueprintPure)
    static void GetActiveContainers(UTIEquipmentComponent* EquipmentComponent, TArray<FItemPersistentData>& ReturnContainers);
    
    UFUNCTION(BlueprintPure)
    static void GetAccessoriesInContainer(UTIEquipmentComponent* EquipmentComponent, int32 ContainerUID, bool& bContainerSearched, TArray<FItemPersistentData>& ReturnItems, int32 RequiredAccessoryIndex);
    
    UFUNCTION(BlueprintCallable)
    static void GameplayRequestTryMoveItemStack(UTIEquipmentComponent* SourceEquipmentComponent, UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount);
    
    UFUNCTION(BlueprintCallable)
    static void GameplayRequestTryItemDrop(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintCallable)
    static void GameplayRequestItemMoveAccessory(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintCallable)
    static void GameplayRequestEquipByIndex(UTIEquipmentComponent* MoveSourceEquipmentComponent, UTIEquipmentComponent* MoveTargetEquipmentComponent, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintCallable)
    static void GameplayRequestActiveHotbarItem(UTIEquipmentComponent* TargetEquipmentComponent, int32 ItemUID);
    
    UFUNCTION(BlueprintPure)
    static bool FindFirstEquipmentInSlotType(UTIEquipmentComponent* EquipmentComponent, const EEquipmentSlot QuerySlot, int32& ReturnUID);
    
    UFUNCTION(BlueprintPure)
    static bool FindEquipmentTypeSlot(UTIEquipmentComponent* EquipmentComponent, const EEquipmentSlot QuerySlot, TArray<int32>& ReturnSlots);
    
    UFUNCTION(BlueprintPure)
    static bool FindEquipmentInSlotIndex(UTIEquipmentComponent* EquipmentComponent, const int32 QuerySlotIndex, int32& ReturnUID);
    
    UFUNCTION(BlueprintPure)
    static UTIEquipmentComponent* FindEquipmentComponent(AActor* TargetActor);
    
    UFUNCTION(BlueprintPure)
    static FContainerItemTransform CreateContainerItemTransform(int32 ContainerUID, uint8 ContainerIndex, FContainerCoordinate ContainerCoordinate, bool bIsStandardRotation);
    
    UFUNCTION(BlueprintPure)
    static FAccessoryItemTransform CreateContainerAccessoryTransform(int32 ContainerUID, uint8 AccessoryIndex);
    
    UFUNCTION(BlueprintCallable)
    static void ConsumeItemStack(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID, int32 StackAmountToConsume);
    
    UFUNCTION(BlueprintCallable)
    static void ConsumeItem(UTIEquipmentComponent* SourceEquipmentComponent, int32 ItemUID);
    
    UFUNCTION(BlueprintCallable)
    static void ClearItemLock(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    static void AuthorityGrantInventoryItem(UTIEquipmentComponent* TargetEquipmentComponent, TSoftClassPtr<UTISingletonItem> ItemClass, int32 StackAmount);
    
    UFUNCTION(BlueprintCallable)
    static void ApplyItemLock(UTIEquipmentComponent* EquipmentComponent, const int32 ItemUID, UObject* ItemLockSource);
    
};
