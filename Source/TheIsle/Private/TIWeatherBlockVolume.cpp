#include "TIWeatherBlockVolume.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SphereComponent.h"

ATIWeatherBlockVolume::ATIWeatherBlockVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Box = CreateDefaultSubobject<UBoxComponent>(TEXT("Box"));
    this->SceneRootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRootComponent"));
    SetRootComponent(this->SceneRootComponent);
    this->Sphere = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bToggleBox = true;
    this->Box->SetupAttachment(this->SceneRootComponent);
    this->Sphere->SetupAttachment(this->SceneRootComponent);
}

void ATIWeatherBlockVolume::OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIWeatherBlockVolume::OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

