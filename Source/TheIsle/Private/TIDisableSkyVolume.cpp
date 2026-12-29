#include "TIDisableSkyVolume.h"
#include "Components/BoxComponent.h"
#include "Components/DirectionalLightComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SkyLightComponent.h"
#include "Components/SphereComponent.h"

ATIDisableSkyVolume::ATIDisableSkyVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Box = CreateDefaultSubobject<UBoxComponent>(TEXT("Box"));
    this->DirectionalLight = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("DirectionalLightComponent"));
    this->SceneRootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRootComponent"));
    SetRootComponent(this->SceneRootComponent);
    this->SkyLight = CreateDefaultSubobject<USkyLightComponent>(TEXT("SkyLightComponent"));
    this->Sphere = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->SkyActorRef = nullptr;
    this->bToggleBox = true;
    this->Box->SetupAttachment(this->SceneRootComponent);
    this->DirectionalLight->SetupAttachment(this->SceneRootComponent);
    this->SkyLight->SetupAttachment(this->SceneRootComponent);
    this->Sphere->SetupAttachment(this->SceneRootComponent);
}

void ATIDisableSkyVolume::OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIDisableSkyVolume::OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

