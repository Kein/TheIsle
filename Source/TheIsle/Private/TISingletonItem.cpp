#include "TISingletonItem.h"

UTISingletonItem::UTISingletonItem() {
    this->bShouldReplaceBaseMesh = true;
    this->ItemUsePrimaryAbility = nullptr;
    this->ItemRepeatUses = 1;
    this->ItemAsLooseMesh = nullptr;
    this->ItemInContainerImage = nullptr;
    this->bItemIsStackable = false;
    this->ItemMaxStack = 99;
    this->bHasCustomStackValue = false;
    this->bCustomStackValue = false;
}

TArray<FGameplayTag> UTISingletonItem::GetItemMetaTags() const {
    return {};
}

int32 UTISingletonItem::GetItemMaxStack() const {
    return 0;
}

bool UTISingletonItem::GetItemIsStackable() const {
    return false;
}

void UTISingletonItem::GetItemInContainerLayout(FItemLayout& ItemLayout) {
}

void UTISingletonItem::GetItemInContainerImage(UTexture2D*& Texture2D) {
}

UStaticMesh* UTISingletonItem::GetItemAsLooseMesh() {
    return nullptr;
}

bool UTISingletonItem::GetHasCustomStackValue() {
    return false;
}

int32 UTISingletonItem::GetCustomStackValue(const FItemPersistentData& PersistentData) {
    return 0;
}

FName UTISingletonItem::GetAttachmentUniqueName() const {
    return {};
}

