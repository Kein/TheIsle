#include "TIProximityDetector.h"

UTIProximityDetector::UTIProximityDetector(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DetectActorsOfClass = nullptr;
}

void UTIProximityDetector::OnSphereEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UTIProximityDetector::OnSphereBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

TArray<AActor*> UTIProximityDetector::GetDetectedActors() {
    return {};
}

void UTIProximityDetector::DetectedActorEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UTIProximityDetector::DetectedActorBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

