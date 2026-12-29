#include "TIItemDropActor.h"
#include "TIEquipmentComponent.h"
#include "Components/SceneComponent.h"

ATIItemDropActor::ATIItemDropActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->EquipmentComponent = CreateDefaultSubobject<UTIEquipmentComponent>(TEXT("EquipmentComponent"));
    this->Root = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    SetRootComponent(this->Root);
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
}

