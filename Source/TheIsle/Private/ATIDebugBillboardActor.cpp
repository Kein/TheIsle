#include "ATIDebugBillboardActor.h"
#include "Components/WidgetComponent.h"

AATIDebugBillboardActor::AATIDebugBillboardActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WidgetComponent = CreateDefaultSubobject<UWidgetComponent>(TEXT("DebugWidget"));
    this->bIsFocus = false;
    this->bIsSimplifiedInfo = false;
}

