#include "TIProjectile.h"
#include "Components/SphereComponent.h"
#include "Components/BoxComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"

ATIProjectile::ATIProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CharacterDetector = CreateDefaultSubobject<USphereComponent>(TEXT("CharacterDetector"));
    this->Collider = CreateDefaultSubobject<UBoxComponent>(TEXT("Collider"));
    SetRootComponent(this->Collider);
    this->ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->HitGameplayEffect = nullptr;
    this->DestructionDelay = 0.0f;
    this->MaxServerHitDistanceGrace = 1500.0f;
    this->CharacterDetector->SetupAttachment(this->Collider);
}

void ATIProjectile::OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void ATIProjectile::OnDetectorOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

UProjectileMovementComponent* ATIProjectile::GetProjectileMovement() {
    return nullptr;
}

void ATIProjectile::FinishMovementServer_Implementation(const FHitResult& Hit) {
}
bool ATIProjectile::FinishMovementServer_Validate(const FHitResult& Hit) {
    return true;
}

void ATIProjectile::FinishMovementMulticast_Implementation() {
}
bool ATIProjectile::FinishMovementMulticast_Validate() {
    return true;
}

void ATIProjectile::DisableEffects_Implementation() {
}

bool ATIProjectile::CanHit_Implementation(const FHitResult& Hit, ATICharacterBase* Target) {
    return false;
}

void ATIProjectile::ApplyHitEffect_Implementation(const FHitResult& Hit) {
}

