#include "TIThermal.h"
#include "Components/ArrowComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"

ATIThermal::ATIThermal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Arrow = CreateDefaultSubobject<UArrowComponent>(TEXT("Arrow"));
    this->BoxVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxVolume"));
    this->DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    SetRootComponent(this->DefaultSceneRoot);
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->PrimaryActorTick.TickInterval = 1.0f;
    this->bIsSlipstream = false;
    this->SlipstreamSpeedMultiplier = 1.25f;
    this->bAlwaysActive = false;
    this->StartActiveTime = 0.0f;
    this->EndActiveTime = 0.0f;
    this->bIsImmuneToWeather = false;
    this->WeatherType = 2;
    this->WeatherActor = nullptr;
    this->SkyActor = nullptr;
    this->Arrow->SetupAttachment(this->DefaultSceneRoot);
    this->BoxVolume->SetupAttachment(this->DefaultSceneRoot);
}

bool ATIThermal::IsSlipstream() const {
    return false;
}

bool ATIThermal::IsActive() const {
    return false;
}

float ATIThermal::GetSlipstreamSpeedMulti() const {
    return 0;
}

