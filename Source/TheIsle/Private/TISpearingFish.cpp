#include "TISpearingFish.h"
#include "Components/SphereComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Net/UnrealNetwork.h"

ATISpearingFish::ATISpearingFish(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DetectionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("DetectionSphere"));
    SetRootComponent(this->DetectionSphere);
    this->Mesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
    this->ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
    this->PrimaryActorTick.bCanEverTick = true;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->FishClass = nullptr;
    this->MovementSpeed = 50.0f;
    this->TargetLocation = FVector(0.0, 0.0, 0.0);
    this->Character = nullptr;
    this->StartLocation = FVector(0.0, 0.0, 0.0);
    this->bIsFleeing = false;
    this->Mesh->SetupAttachment(this->DetectionSphere);
}

void ATISpearingFish::StartFleeing() {
}

void ATISpearingFish::SetTargetLocation(FVector NewTargetLocation) {
}

void ATISpearingFish::SetCharacter(ATICharacterBase* NewCharacter) {
}

TSubclassOf<ATIGoreBase> ATISpearingFish::GetFishClass() {
    return {};
}

void ATISpearingFish::EnableHighlight() {
}

void ATISpearingFish::DisableHighlight() {
}

void ATISpearingFish::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATISpearingFish, MovementSpeed);
    DOREPLIFETIME(ATISpearingFish, TargetLocation);
}

