#include "TIModularTree.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"

ATIModularTree::ATIModularTree(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    SetRootComponent(this->Root);
    this->Trunk = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Trunk"));
    this->TrunkScale = FFloatInterval(0.9f, 1.1f);
    this->BranchScale = FFloatInterval(0.95f, 1.05f);
    this->BranchRotationJitter = FRotator(0.0, 0.0, 2.0);
    this->Seed = 0;
    this->bFillEveryAnchor = false;
    this->Trunk->SetupAttachment(this->Root);
}

void ATIModularTree::Reroll() {
}

TArray<UStaticMeshComponent*> ATIModularTree::GetBranches() const {
    return {};
}

