#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ItemPersistentData.h"
#include "ItemLockCombination.h"
#include "ItemKnowledge.h"
#include "PrivateItemKnowledge.h"
#include "ItemPrediction.h"
#include "EEquipmentAppearance.h"
#include "EEquipmentSlot.h"
#include "HistoryItemPersistentData.h"
#include "GameplayTagContainer.h"
#include "TIEquipmentComponent.generated.h"

class APlayerController;
class UTIEquipmentComponent;
class UTISingletonItem;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FLootUpdated);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPostLootUpdated, bool, bLoadingCompleted);

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIEquipmentComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FItemPersistentData> ItemBulk;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FItemLockCombination> ItemLocks;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FItemKnowledge> PrivateKnowledge;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPrivateItemKnowledge> PrivateItemData;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_PublicItemData, meta=(AllowPrivateAccess=true))
    TArray<FItemPersistentData> PublicItemData;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicatedItemsAreDirty;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bPredictedItemsAreDirty;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FItemPrediction> PredictedItemData;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTIEquipmentComponent*> VicinityComponents;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    APlayerController* OwningController;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Replicated, meta=(AllowPrivateAccess=true))
    bool bVicinityContainer;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    bool bLooseItems;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    EEquipmentAppearance EntityAppearance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    TArray<EEquipmentSlot> EquipmentSlots;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FHistoryItemPersistentData> EquipmentHistory;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGameplayTag> EquipmentGrantedTags;
    
public:
    UPROPERTY(BlueprintAssignable)
    FLootUpdated OnItemsUpdated;
    
    UPROPERTY(BlueprintAssignable)
    FLootUpdated OnItemLocksUpdated;
    
    UPROPERTY(BlueprintAssignable)
    FPostLootUpdated OnPostEquipmentUpdated;
    
    UPROPERTY(BlueprintAssignable)
    FLootUpdated OnItemsVicinityUpdated;
    
    UTIEquipmentComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION()
    void OnVicinityUpdate();
    
    UFUNCTION()
    void OnRep_PublicItemData();
    
    UFUNCTION()
    void OnRep_HotbarItemData();
    
    UFUNCTION()
    void OnBroadcastEquipmentSoftLoading(const TSoftClassPtr<UTISingletonItem>& SoftItemClass);
    
    UFUNCTION()
    void DebugForceOnBroadcastEquipment();
    
};
