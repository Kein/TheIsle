#include "TIGameplayAbilitySwallow.h"

UTIGameplayAbilitySwallow::UTIGameplayAbilitySwallow() {
    this->bSkipAutoAlign = true;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->TargetAbilityGameplayEffect = nullptr;
    this->SwallowEatGameplayEffect = nullptr;
    this->DrinkGameplayEffect = nullptr;
    this->HealthGameplayEffect = nullptr;
    this->DraggedMeat = nullptr;
    this->OwnerCharacter = nullptr;
    this->OwnerDino = nullptr;
    this->bSwallowPieceInterrupted = true;
    this->AnimToPlayTo = nullptr;
    this->AnimToPlayFrom = nullptr;
    this->SwallowMontageTask = nullptr;
    this->DelayTask = nullptr;
    this->bAlreadySwallowed = false;
}

void UTIGameplayAbilitySwallow::SwallowPickable(ATIGoreBase* Meat) {
}

void UTIGameplayAbilitySwallow::SwallowCorpse() {
}

void UTIGameplayAbilitySwallow::StartSwallowPickableAnimation() {
}

void UTIGameplayAbilitySwallow::OnFinishAbility() {
}

void UTIGameplayAbilitySwallow::MainSwallowLogic() {
}

void UTIGameplayAbilitySwallow::ForceVomitWaitEvent() {
}

void UTIGameplayAbilitySwallow::AbilityWaitEatEventReceived() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilitySwallow::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

