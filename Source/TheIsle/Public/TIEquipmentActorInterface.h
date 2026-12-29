#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "EEquipmentSlot.h"
#include "GameplayTagContainer.h"
#include "ItemPersistentData.h"
#include "TIEquipmentActorInterface.generated.h"

class USceneComponent;

UINTERFACE(Blueprintable)
class UTIEquipmentActorInterface : public UInterface {
    GENERATED_BODY()
};

class ITIEquipmentActorInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSetEquipped(EEquipmentSlot SetEquipmentSlot);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRemoveEquipped();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnItemUsedCustomVerify(FGameplayTag Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnItemUsedCustomReliable(FGameplayTag Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnItemUsedCustom(FGameplayTag Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnItemPersistentUsedSetCustom(FGameplayTag Tag, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnItemPersistentUsedClearCustom(FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnItemPersistentDataUpdated(const FItemPersistentData& PersistentData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnAccessoryItemDataUpdate(const TArray<FItemPersistentData>& AccessoryPersistentData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetRelevantWorldTransform(FGameplayTag TransformType, FTransform& ReturnTransform);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GetHandIKSocket(USceneComponent*& HandsIKSocketSource);
    
};
