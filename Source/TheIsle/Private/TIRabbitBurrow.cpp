#include "TIRabbitBurrow.h"
#include "Components/BoxComponent.h"

ATIRabbitBurrow::ATIRabbitBurrow(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BiteBox = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCollision"));
    SetRootComponent(this->BiteBox);
}

