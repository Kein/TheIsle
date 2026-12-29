#include "TIEquipmentComponent.h"
#include "Net/UnrealNetwork.h"

UTIEquipmentComponent::UTIEquipmentComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetIsReplicatedByDefault(true);
    this->bReplicatedItemsAreDirty = false;
    this->bPredictedItemsAreDirty = false;
    this->OwningController = nullptr;
    this->bVicinityContainer = true;
    this->bLooseItems = false;
    this->EntityAppearance = EEquipmentAppearance::EA_MaleDefault;
}

void UTIEquipmentComponent::OnVicinityUpdate() {
}

void UTIEquipmentComponent::OnRep_PublicItemData() {
}

void UTIEquipmentComponent::OnRep_HotbarItemData() {
}

void UTIEquipmentComponent::OnBroadcastEquipmentSoftLoading(const TSoftClassPtr<UTISingletonItem>& SoftItemClass) {
}

void UTIEquipmentComponent::DebugForceOnBroadcastEquipment() {
}

void UTIEquipmentComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIEquipmentComponent, PublicItemData);
    DOREPLIFETIME(UTIEquipmentComponent, bVicinityContainer);
}

