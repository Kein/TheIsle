#include "TILocationTrigger.h"
#include "Components/BoxComponent.h"

ATILocationTrigger::ATILocationTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bShouldTriggerOnServer = false;
    this->bShouldTriggerOnClient = true;
}

void ATILocationTrigger::OnBoxComponentEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATILocationTrigger::OnBoxComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATILocationTrigger::CheckAnyActorAlreadyOverlapping() {
}

