#include "TIRiverPostProcess.h"

ATIRiverPostProcess::ATIRiverPostProcess(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->ScreenMaterial = nullptr;
    this->ScreenMaterialIntance = nullptr;
    this->CameraLocation = FVector(0.0, 0.0, 0.0);
    this->NormalPointFromTrace = FVector(0.0, 0.0, 0.0);
    this->HitPointTrace = FVector(0.0, 0.0, 0.0);
    this->RiverPostProcessShape = nullptr;
    this->RiverPostProcess = nullptr;
    this->UnderwaterAmbienceSound = nullptr;
    this->CameraBox = nullptr;
    this->LocalPlayerRef = nullptr;
    this->ReplayControllerRef = nullptr;
}

void ATIRiverPostProcess::OnCameraBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIRiverPostProcess::OnCameraBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

