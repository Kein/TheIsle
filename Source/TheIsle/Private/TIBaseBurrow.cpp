#include "TIBaseBurrow.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ATIBaseBurrow::ATIBaseBurrow(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BiteBox = CreateDefaultSubobject<UBoxComponent>(TEXT("BiteBox"));
    SetRootComponent(this->BiteBox);
    this->BurrowMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BurrowMesh"));
    this->NestEntryPoint = CreateDefaultSubobject<USceneComponent>(TEXT("NestEntryPoint"));
    this->OwnerCharacter = nullptr;
    this->DirtHitFix = nullptr;
    this->DestroyedHitFx = nullptr;
    this->BurrowCollapseSound = nullptr;
    this->CharacterEnterTime = 0.0f;
    this->bIsAnimatingBurrow = false;
    this->BurrowMesh->SetupAttachment(this->BiteBox);
    this->NestEntryPoint->SetupAttachment(this->BiteBox);
}

void ATIBaseBurrow::SpawnHitFX() {
}

void ATIBaseBurrow::OnRep_IsAnimatingBurrow() {
}

EBurrowStage ATIBaseBurrow::GetCurrentStage() const {
    return {};
}

void ATIBaseBurrow::EndInteraction(bool bCompleted) {
}

void ATIBaseBurrow::DestroyBurrow() {
}

void ATIBaseBurrow::DecayBurrow() {
}

bool ATIBaseBurrow::CanInteract() {
    return false;
}

void ATIBaseBurrow::CancelBurrowInteraction() {
}

void ATIBaseBurrow::BurrowInteraction() {
}

void ATIBaseBurrow::AnimateBurrowDigging() {
}

void ATIBaseBurrow::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIBaseBurrow, bIsAnimatingBurrow);
}

