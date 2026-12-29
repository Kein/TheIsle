#include "TIGameplayAbilityEat.h"
#include "GameplayTagContainer.h"

UTIGameplayAbilityEat::UTIGameplayAbilityEat() {
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->TargetAbilityGameplayEffect = nullptr;
    this->EatGameplayEffect = nullptr;
    this->DrinkGameplayEffect = nullptr;
    this->HealthGameplayEffect = nullptr;
    this->NearbyCorpse = nullptr;
    this->NearbyPlant = nullptr;
    this->NearbyPickable = nullptr;
    this->OwnerCharacter = nullptr;
    this->OwnerDino = nullptr;
    this->Deinosuchus = nullptr;
    this->InterruptContainer = FGameplayTagContainer::CreateFromArray(TArray<FGameplayTag>{FGameplayTag::RequestGameplayTag(FName(TEXT("Event.Montage.EatInterruptBlock")), false)});
    this->AnimToPlayTo = nullptr;
    this->AnimToPlayFrom = nullptr;
    this->EatMontageTask = nullptr;
    this->EatPlantMontageTask = nullptr;
    this->SwallowMontageTask = nullptr;
}

void UTIGameplayAbilityEat::WaitToEnd() {
}

void UTIGameplayAbilityEat::OnTearBiteLanded() {
}

void UTIGameplayAbilityEat::OnInputReleasedEnd(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityEat::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityEat::OnFinishAbility(FGameplayEventData EventData) {
}

void UTIGameplayAbilityEat::MainEatLogic() {
}

void UTIGameplayAbilityEat::EatPlant() {
}

void UTIGameplayAbilityEat::EatPickable(ATIGoreBase* Pickable) {
}

void UTIGameplayAbilityEat::EatEndAbilityEventReceived(FGameplayTag EventTag, FGameplayEventData EventData) {
}

void UTIGameplayAbilityEat::EatCorpseEvent(FGameplayEventData EventData) {
}

void UTIGameplayAbilityEat::EatCorpse() {
}

void UTIGameplayAbilityEat::CarnivoreOrPiecesEatingCalculateAndApply(ATICharacterBase* TargetCorpse, ATIGoreBase* TargetPiece, float TargetFoodValue) {
}

void UTIGameplayAbilityEat::AbilityWaitEatEventReceived() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityEat::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

void UTIGameplayAbilityEat::AbilityRemoveEatStartTag() {
}

