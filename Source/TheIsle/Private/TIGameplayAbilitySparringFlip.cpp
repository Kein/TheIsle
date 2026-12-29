#include "TIGameplayAbilitySparringFlip.h"

UTIGameplayAbilitySparringFlip::UTIGameplayAbilitySparringFlip() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->KnockdownWeightLimitMult = 0.9f;
    this->StaggerWeightLimitMult = 1.5f;
    this->BalanceAttributeRow = TEXT("Damage.Flip");
    this->BalanceAttributeRowNormal = TEXT("Damage.Flip");
    this->BalanceAttributeRowKnockdown = TEXT("Damage.FlipKnockdown");
    this->MinimumActivationDelayWhenPushing = 2.0f;
    this->FlipAngle = 90.0f;
    this->PartnerDinosaur = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->ForwardFlipSpeed = 150.0f;
    this->EndDelay = 0.0f;
    this->bIsUsingRam = false;
    this->bAttackForward = false;
    this->bAttackRight = false;
    this->bIsBlocked = false;
    this->bShouldPush = false;
    this->bIsPushingOnActivation = false;
    this->InputReleaseTask = nullptr;
}

void UTIGameplayAbilitySparringFlip::FinishRam() {
}

void UTIGameplayAbilitySparringFlip::FinishFlip() {
}

void UTIGameplayAbilitySparringFlip::BeginRam(float AmountOfTimeHeld) {
}

void UTIGameplayAbilitySparringFlip::BeginFlip() {
}

