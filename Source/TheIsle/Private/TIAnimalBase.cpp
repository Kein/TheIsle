#include "TIAnimalBase.h"
#include "TIAttributeSetAnimals.h"
#include "Net/UnrealNetwork.h"

ATIAnimalBase::ATIAnimalBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIAttributeSetAnimals>(TEXT("AttributeSetBase"))) {
    SetNetCullDistanceSquared(100000000.0f);
    this->DefaultNetCullDistance = 100000000.0f;
    this->GeneralSettings.bIsAnimalAI = true;
    this->GeneralSettings.bEnableGoreCycles = false;
    this->GeneralSettings.StomachValuePercent = 1.0f;
    this->GeneralSettings.FoodValuePercent = 1.0f;
    this->GeneralSettings.BuckDismountChance = 0.1f;
    this->AutosaveRate = 74.8027f;  // UHT_WARN: differs in the --compare-jmap dump (there: 90.87619): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->bHasSubadultStage = true;
    this->AlternateMesh = nullptr;
    this->LookYawAmplitude = 90.0f;
    this->LookPitchAmplitude = 10.0f;
    this->LookNoiseSpeed = 0.04f;
    this->bCanPlayIdles = true;
}

void ATIAnimalBase::UpdateGender() {
}

void ATIAnimalBase::SetCanPlayVocals(bool bCanPlay) {
}

void ATIAnimalBase::ResetIdleTimer() {
}

void ATIAnimalBase::OnRep_bCanPlayIdles() {
}

void ATIAnimalBase::OnAnimalDamaged() {
}

void ATIAnimalBase::OnAnimalAlarmed() {
}

bool ATIAnimalBase::GetCanPlayVocals() const {
    return false;
}

void ATIAnimalBase::ClientPlaySound_Implementation(USoundBase* SoundToPlay, FVector Origin, bool bForcePlay) {
}

void ATIAnimalBase::CallRandomIdleVocal() {
}

void ATIAnimalBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIAnimalBase, bCanPlayIdles);
}

