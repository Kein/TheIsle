#include "TIClientDirectionalDataLayerTrigger.h"
#include "Components/SceneComponent.h"
#include "Components/ArrowComponent.h"
#include "Components/BoxComponent.h"

ATIClientDirectionalDataLayerTrigger::ATIClientDirectionalDataLayerTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    SetRootComponent(this->DefaultSceneRoot);
    this->DirectionArrow = CreateDefaultSubobject<UArrowComponent>(TEXT("DirectionArrow"));
    this->TriggerVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerVolume"));
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->ArrowDirectionDataLayer = nullptr;
    this->OppositeDirectionDataLayer = nullptr;
    this->bApplyRecursively = false;
    this->DirectionPlaneTolerance = 10.0f;
    this->DirectionArrow->SetupAttachment(this->DefaultSceneRoot);
    this->TriggerVolume->SetupAttachment(this->DefaultSceneRoot);
}

void ATIClientDirectionalDataLayerTrigger::OnTriggerVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIClientDirectionalDataLayerTrigger::OnTriggerVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

