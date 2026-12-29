#include "TIDeathCameraActor.h"
#include "Camera/CameraComponent.h"

ATIDeathCameraActor::ATIDeathCameraActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("DeathCamera"));
    SetRootComponent(this->CameraComponent);
    this->PrimaryActorTick.TickGroup = ETickingGroup::TG_PostPhysics;
    this->PrimaryActorTick.bCanEverTick = true;
    SetCanBeDamaged(false);
}

