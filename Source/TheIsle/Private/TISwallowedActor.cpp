#include "TISwallowedActor.h"

ATISwallowedActor::ATISwallowedActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->InitialLifeSpan = 8.0f;
    this->InstigatorActor = nullptr;
    this->Timeline = nullptr;
    this->FloatCurveForCorpse = nullptr;
    this->FloatCurveForGore = nullptr;
    this->Alpha = 0.0f;
    this->TimelineDirection = ETimelineDirection::Forward;
}

void ATISwallowedActor::TimeLineUpdate(float Val) {
}

void ATISwallowedActor::TimelineFinishedCallback() {
}

void ATISwallowedActor::TimelineCallback(float Val) {
}

void ATISwallowedActor::SecondDelayGore() {
}

void ATISwallowedActor::SecondDelayCorpse() {
}

void ATISwallowedActor::MainExecute() {
}

void ATISwallowedActor::FirstDelayGore() {
}

void ATISwallowedActor::FirstDelayCorpse() {
}

void ATISwallowedActor::AttachToHands() {
}

