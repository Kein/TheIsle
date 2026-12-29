#include "TIAmbienceZone.h"
#include "Components/BoxComponent.h"

ATIAmbienceZone::ATIAmbienceZone(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AmbZoneBox = CreateDefaultSubobject<UBoxComponent>(TEXT("AmbZoneBox"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->SkyActor = nullptr;
    this->ZoneDataTable = nullptr;
    this->OneShotMinDelayBirds = 2.0f;
    this->OneShotMaxDelayBirds = 4.0f;
    this->OneShotMinDelayBirdsIndex2 = 2.0f;
    this->OneShotMaxDelayBirdsIndex2 = 4.0f;
    this->OneShotMinDelayInsects = 5.0f;
    this->OneShotMaxDelayInsects = 10.0f;
    this->OneShotMinDelayOthers = 5.0f;
    this->OneShotMaxDelayOthers = 10.0f;
    this->DTRowNameMorning = TEXT("OneShot_Morning");
    this->DTRowNameDay = TEXT("OneShot_Day");
    this->DTRowNameEvening = TEXT("OneShot_Evening");
    this->DTRowNameNight = TEXT("OneShot_Night");
    this->TreesEmitter = nullptr;
    this->CharBase = nullptr;
    this->WeatherActor = nullptr;
}

void ATIAmbienceZone::TraceForFoliages() {
}

void ATIAmbienceZone::StopOldBoxesActiveSounds() {
}

void ATIAmbienceZone::StartOneShotSoundsEventOthers() {
}

void ATIAmbienceZone::StartOneShotSoundsEventInsects() {
}

void ATIAmbienceZone::StartOneShotSoundsEventBirds2() {
}

void ATIAmbienceZone::StartOneShotSoundsEventBirds() {
}

void ATIAmbienceZone::StartLoopSoundsEvent() {
}

void ATIAmbienceZone::OnAmbZoneBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIAmbienceZone::OnAmbZoneBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

EDayTime ATIAmbienceZone::GetTimeOfDayIsle() {
    return {};
}

FVector ATIAmbienceZone::GenerateRandomPointNearPlayer(float PlayerRange) {
    return {};
}

float ATIAmbienceZone::FireSurfaceTrace() {
    return 0;
}

void ATIAmbienceZone::CheckAnyActorAlreadyOverlapping() {
}

void ATIAmbienceZone::CheckAndUpdateLoopSounds() {
}

void ATIAmbienceZone::CallBirdsOneShotIndex2() {
}

void ATIAmbienceZone::CallBirdsOneShotIndex0() {
}

