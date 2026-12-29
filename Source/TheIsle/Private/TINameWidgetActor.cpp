#include "TINameWidgetActor.h"
#include "Components/WidgetComponent.h"

ATINameWidgetActor::ATINameWidgetActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NameWidget = CreateDefaultSubobject<UWidgetComponent>(TEXT("NameWidget"));
    this->LifeSpawnTime = 3.0f;
}

