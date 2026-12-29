#include "TIPostProcessVolume.h"
#include "Components/BoxComponent.h"
#include "Components/PostProcessComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SphereComponent.h"

ATIPostProcessVolume::ATIPostProcessVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
    this->PostProcessComponent = CreateDefaultSubobject<UPostProcessComponent>(TEXT("PostProcessComponent"));
    this->SceneRootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRootComponent"));
    SetRootComponent(this->SceneRootComponent);
    this->SphereComponent = CreateDefaultSubobject<USphereComponent>(TEXT("SphereComponent"));
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bShouldIncreaseFog = false;
    this->bBoxShape = true;
    this->FogDensity = 0.0f;
    this->FogColor = FLinearColor(0.0f, 0.0f, 0.0f, 0.0f);
    this->SkyActor = nullptr;
    this->PlayerCameraManager = nullptr;
    this->BoxComponent->SetupAttachment(this->SceneRootComponent);
    this->PostProcessComponent->SetupAttachment(this->SceneRootComponent);
    this->SphereComponent->SetupAttachment(this->SceneRootComponent);
}

float ATIPostProcessVolume::GetBlendRadiusAlphaValue(bool& bCloseEnough) {
    return 0;
}

