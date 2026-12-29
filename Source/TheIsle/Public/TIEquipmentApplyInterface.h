#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EEquipmentSlot.h"
#include "ItemPersistentData.h"
#include "Templates/SubclassOf.h"
#include "BodyPartHideRecord.h"
#include "TIEquipmentApplyInterface.generated.h"

class AActor;
class UGameplayAbility;
class USkeletalMesh;
class UStaticMesh;
class UTISingletonItem;

UINTERFACE(Blueprintable)
class UTIEquipmentApplyInterface : public UInterface {
    GENERATED_BODY()
};

class ITIEquipmentApplyInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintNativeEvent)
    void SetEquipmentForSlotAsStaticMesh(UTISingletonItem* ItemSingleton, EEquipmentSlot Slot, int32 SlotIndex, const FItemPersistentData& PersistentData, const TArray<FItemPersistentData>& AccessoryPersistentData, UStaticMesh* StaticMesh);
    
    UFUNCTION(BlueprintNativeEvent)
    void SetEquipmentForSlotAsSkeletalMesh(UTISingletonItem* ItemSingleton, EEquipmentSlot Slot, int32 SlotIndex, const FItemPersistentData& PersistentData, const TArray<FItemPersistentData>& AccessoryPersistentData, USkeletalMesh* SkeletalMesh);
    
    UFUNCTION(BlueprintNativeEvent)
    void SetEquipmentForSlotAsEmpty(UTISingletonItem* ItemSingleton, EEquipmentSlot Slot, int32 SlotIndex, const FItemPersistentData& PersistentData, const TArray<FItemPersistentData>& AccessoryPersistentData);
    
    UFUNCTION(BlueprintNativeEvent)
    void SetEquipmentForSlotAsChildActor(UTISingletonItem* ItemSingleton, EEquipmentSlot Slot, int32 SlotIndex, const FItemPersistentData& PersistentData, const TArray<FItemPersistentData>& AccessoryPersistentData, TSubclassOf<AActor> ChildActorClass);
    
    UFUNCTION(BlueprintNativeEvent)
    void SetEquipmentBodyHidingRecord(UTISingletonItem* ItemSingleton, bool bApplyRecord, const FBodyPartHideRecord& Record);
    
    UFUNCTION(BlueprintNativeEvent)
    void OnRequestAbilityRedirect(TSubclassOf<UGameplayAbility> AbilityRedirectClass, const TArray<uint8>& EquipAbilityPayload, bool bPredicted);
    
    UFUNCTION(BlueprintNativeEvent)
    void OnPostEquipmentUpdate(bool bLoadingStillActive);
    
    UFUNCTION(BlueprintNativeEvent)
    void ClearEquipmentForSlot(UTISingletonItem* ItemSingleton, EEquipmentSlot QuerySlot, int32 SlotIndex);
    
};
