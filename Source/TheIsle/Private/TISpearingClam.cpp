#include "TISpearingClam.h"
#include "Components/SphereComponent.h"
#include "Components/SkeletalMeshComponent.h"

ATISpearingClam::ATISpearingClam(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DetectionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("DetectionSphere"));
    SetRootComponent(this->DetectionSphere);
    this->Mesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->GoreClass = nullptr;
    this->Mesh->SetupAttachment(this->DetectionSphere);
}

TSubclassOf<ATIGoreBase> ATISpearingClam::GetGoreClass() {
    return {};
}

