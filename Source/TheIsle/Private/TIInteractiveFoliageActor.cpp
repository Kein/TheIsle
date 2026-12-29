#include "TIInteractiveFoliageActor.h"
#include "Components/BoxComponent.h"
#include "Components/SkeletalMeshComponent.h"

ATIInteractiveFoliageActor::ATIInteractiveFoliageActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoxCollider = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCollider"));
    this->SkeletalMeshComp = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMeshComp"));
    SetRootComponent(this->SkeletalMeshComp);
    this->MyISM = nullptr;
    this->BoxCollider->SetupAttachment(this->SkeletalMeshComp);
}

void ATIInteractiveFoliageActor::TrySleep(float DeactivationDistance) {
}

void ATIInteractiveFoliageActor::StartTrySleep() {
}

void ATIInteractiveFoliageActor::Init(bool bFromManual) {
}

void ATIInteractiveFoliageActor::DelayPhysEnabled() {
}

