#include "TICameraPawn.h"
#include "Components/SceneComponent.h"

ATICameraPawn::ATICameraPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Root"));
    SetRootComponent(this->SceneRoot);
}

