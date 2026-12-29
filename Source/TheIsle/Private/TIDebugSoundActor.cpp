#include "TIDebugSoundActor.h"
#include "TIDebugSoundRangeComponent.h"
#include "Components/AudioComponent.h"
#include "Components/LineBatchComponent.h"

ATIDebugSoundActor::ATIDebugSoundActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AttenuationLines = CreateDefaultSubobject<UTIDebugSoundRangeComponent>(TEXT("AttenuationRanges"));
    this->AudioComponent = CreateDefaultSubobject<UAudioComponent>(TEXT("Audio"));
    SetRootComponent(this->AudioComponent);
    this->PrimaryActorTick.bCanEverTick = true;
    this->DefaultSound = nullptr;
    this->bLoop = false;
    this->bAutoPlay = true;
    this->LoopParameterName = TEXT("Loop");
    this->PlaybackSound = nullptr;
    this->AttenuationLines->SetupAttachment(this->AudioComponent);
}

void ATIDebugSoundActor::StopPlayback() {
}

bool ATIDebugSoundActor::StartPlayback(FString& OutError) {
    return false;
}

void ATIDebugSoundActor::RefreshAttenuationVisualization() {
}

void ATIDebugSoundActor::OnPlaybackFinished() {
}

void ATIDebugSoundActor::OnDebugOwnerDestroyed(AActor* DestroyedOwner) {
}

FString ATIDebugSoundActor::DescribeAttenuation() const {
    return {};
}

