#include "TIRuntimeGoreComponent.h"

UTIRuntimeGoreComponent::UTIRuntimeGoreComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.TickGroup = ETickingGroup::TG_PostUpdateWork;
    this->PrimaryComponentTick.bCanEverTick = true;
    this->PrimaryComponentTick.bStartWithTickEnabled = false;
    this->CutoutMaterialInstance = nullptr;
    this->OriginalBodyMaterial = nullptr;
    this->WoundRandomSalt = 0;
    this->WoundSequence = 0;
}

void UTIRuntimeGoreComponent::ClearRuntimeWounds() {
}

bool UTIRuntimeGoreComponent::ApplyBiteWound(ATICharacterBase* Attacker, const FVector& ImpactPoint, const FVector& ImpactNormal, FName HitBone, float Damage, bool bForce) {
    return false;
}

