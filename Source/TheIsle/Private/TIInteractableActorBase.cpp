#include "TIInteractableActorBase.h"

ATIInteractableActorBase::ATIInteractableActorBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    SetNetUpdateFrequency(1.0f);
    this->InteractableType = EInteractableType::IT_None;
}

bool ATIInteractableActorBase::TryInteract_Implementation(ATICharacterBase* Character) {
    return false;
}

FString ATIInteractableActorBase::GetInteractionHintId_Implementation(ATICharacterBase* Character) const {
    return {};
}

bool ATIInteractableActorBase::CanInteractWithCharacter_Implementation(ATICharacterBase* Character) const {
    return false;
}

