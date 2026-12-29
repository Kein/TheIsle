#include "RagdollBodyPartActor.h"
#include "Components/SkeletalMeshComponent.h"

ARagdollBodyPartActor::ARagdollBodyPartActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BodyPartMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyPartMesh"));
    SetRootComponent(this->BodyPartMesh);
    this->PrimaryActorTick.bCanEverTick = true;
    this->BloodSplatMaterial = nullptr;
    this->BloodPoolMaterial = nullptr;
    this->BloodSpawnThreshold = 500.0f;
    this->RollingBloodInterval = 0.15f;
    this->BloodPoolGrowthRate = 10.0f;
}

void ARagdollBodyPartActor::OnBodyPartHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

