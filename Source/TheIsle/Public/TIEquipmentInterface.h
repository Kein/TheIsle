#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EEquipmentSlot.h"
#include "EEquipmentAppearance.h"
#include "ItemPersistentData.h"
#include "Templates/SubclassOf.h"
#include "EEquipmentApplicationType.h"
#include "BodyPartHideRecord.h"
#include "TIEquipmentInterface.generated.h"

class AActor;
class UGameplayAbility;
class USkeletalMesh;
class UStaticMesh;

UINTERFACE(Blueprintable)
class UTIEquipmentInterface : public UInterface {
    GENERATED_BODY()
};

class ITIEquipmentInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetRedirectAbility_Equip(EEquipmentSlot QuerySlot, EEquipmentAppearance EntityAppearance, const FItemPersistentData& PersistentData, TSubclassOf<UGameplayAbility>& AbilityRedirectEquip, TArray<uint8>& AbilityPayload) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetIsVisibleForLocalPlayerInFirstPerson();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetIsEquippedFromContainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    EEquipmentApplicationType GetEquipmentType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetEquipmentIsBackHolster() const;
    
    UFUNCTION(BlueprintImplementableEvent)
    bool GetEquipmentBodyHidingRecord(EEquipmentSlot QuerySlot, const FItemPersistentData& PersistentData, FBodyPartHideRecord& ReturnRecord);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UStaticMesh* GetEquipmentAsStaticMesh(EEquipmentAppearance EntityAppearance, const FItemPersistentData& PersistentData) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    USkeletalMesh* GetEquipmentAsSkeletalMesh(EEquipmentAppearance EntityAppearance, const FItemPersistentData& PersistentData) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    TSubclassOf<AActor> GetEquipmentAsChildActor(EEquipmentAppearance EntityAppearance, const FItemPersistentData& PersistentData) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetCanUnequipInItemSlot(AActor* Actor, EEquipmentSlot QuerySlot, const FItemPersistentData& PersistentData) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetCanEquipInItemSlot(AActor* Actor, EEquipmentSlot QuerySlot, const FItemPersistentData& PersistentData) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetAttachmentInformation(TArray<FName>& AttachmentSlotPrefrence);
    
};
