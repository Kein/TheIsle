#include "TIFlyingDinosaurBase.h"
#include "Components/BoxComponent.h"
#include "Components/AudioComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "TIFlyingDinosaurMovementComponent.h"

ATIFlyingDinosaurBase::ATIFlyingDinosaurBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIFlyingDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    this->FishDetector = CreateDefaultSubobject<UBoxComponent>(TEXT("FishDetector"));
    this->Wind = CreateDefaultSubobject<UAudioComponent>(TEXT("Wind"));
    this->JumpMaxCount = 2;
    this->GeneralSettings.bCanJumpWithFracturedLegs = true;
    this->AutosaveRate = 88.43166f;  // UHT_WARN: differs in the --compare-jmap dump (there: 70.246895): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaCostHorizontal = TEXT("Stamina.Spending.Gliding");
    this->StaminaCostUpwards = TEXT("Stamina.Spending.Ascending");
    this->StaminaCostHorizontalFast = TEXT("Stamina.Spending.FastFlight.Horizontal");
    this->StaminaCostUpwardsFast = TEXT("Stamina.Spending.FastFlight.Up");
    this->FlyingMovement = nullptr;
    this->FlyingBiteDelay = 0.0f;
    this->FlyingCameraOffset = FVector(0.0, 0.0, 0.0);
    this->PreviousVelocityPitch = 0.0f;
    this->PitchChangeSpeed = 0.0f;
    this->FishDetector->SetupAttachment(GetMesh());
    this->Wind->SetupAttachment(GetMesh());
}

void ATIFlyingDinosaurBase::ServerKnockdownSelf_Implementation() {
}

void ATIFlyingDinosaurBase::OnCapsuleHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

float ATIFlyingDinosaurBase::GetMutationFlyingSpeedMultiplier() {
    return 0;
}

