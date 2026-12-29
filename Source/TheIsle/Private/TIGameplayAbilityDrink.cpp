#include "TIGameplayAbilityDrink.h"

UTIGameplayAbilityDrink::UTIGameplayAbilityDrink() {
    this->bSkipAutoAlign = true;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->DrinkGameplayEffect = nullptr;
}

void UTIGameplayAbilityDrink::WaitToEnd() {
}

void UTIGameplayAbilityDrink::OnInputReleasedEnd(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityDrink::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityDrink::FireWaterTrace() const {
}

void UTIGameplayAbilityDrink::Drink() {
}

void UTIGameplayAbilityDrink::AbilityWaitDrinkEventReceived() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityDrink::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

