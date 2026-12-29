#include "TIRuntimeGoreChunk.h"
#include "Components/SphereComponent.h"
#include "ProceduralMeshComponent.h"

ATIRuntimeGoreChunk::ATIRuntimeGoreChunk(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Collision = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
    SetRootComponent(this->Collision);
    this->Mesh = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("GoreMesh"));
    SetCanBeDamaged(false);
    this->Mesh->SetupAttachment(this->Collision);
}

