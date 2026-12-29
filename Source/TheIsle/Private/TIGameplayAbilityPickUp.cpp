#include "TIGameplayAbilityPickUp.h"

UTIGameplayAbilityPickUp::UTIGameplayAbilityPickUp() {
    this->InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    this->bRetriggerInstancedAbility = true;
    this->HerbiGrabAnimIndex = 0;
    this->OwnerCharacter = nullptr;
    this->DinoCharacter = nullptr;
    this->FirstPickUpTarget = nullptr;
    this->ClientEdibleNearby = nullptr;
    this->GoreToSpawn = nullptr;
    this->GrabMontageAdult = nullptr;
    this->GrabMontageJuv = nullptr;
    this->GoreClassToSpawn = nullptr;
    this->IntestineClassToSpawn = nullptr;
    this->HeartClassToSpawn = nullptr;
    this->LungeLClassToSpawn = nullptr;
    this->LungeRClassToSpawn = nullptr;
    this->StomachClassToSpawn = nullptr;
    this->PlayJuvAnimGameplayEffect = nullptr;
    this->CarryGameplayEffectImpale = nullptr;
    this->HandleDeadGameplayEffect = nullptr;
    this->HandleDeadWaterGameplayEffect = nullptr;
    this->ReduceFoodValueGameplayEffect = nullptr;
    this->bShouldPlayAnim = true;
    this->bIsImpale = false;
    this->bIsSkimming = false;
    this->bIsExternal = false;
    this->bTearingFish = false;
    this->PickupAlignmentTightenFraction = 0.5f;
}

void UTIGameplayAbilityPickUp::WaitPieceOfPlantInputPress() {
}

void UTIGameplayAbilityPickUp::WaitPieceInputPress() {
}

void UTIGameplayAbilityPickUp::TriggerPickUpPiece() {
}

void UTIGameplayAbilityPickUp::ToInputRelease() {
}

void UTIGameplayAbilityPickUp::SpawnSchoolFish() {
}

void UTIGameplayAbilityPickUp::RemoveSpecificTags2() {
}

void UTIGameplayAbilityPickUp::RemoveSpecificTags() {
}

void UTIGameplayAbilityPickUp::PlayPickUpMontage() {
}

void UTIGameplayAbilityPickUp::PickUpPieceFunctionContinue(bool bIsInitial) {
}

void UTIGameplayAbilityPickUp::PickUpPieceFunctionCheckDiference(bool bIsInitial) {
}

void UTIGameplayAbilityPickUp::PickUpPieceFunction(bool bIsInitial) {
}

void UTIGameplayAbilityPickUp::PickUpPiece() {
}

void UTIGameplayAbilityPickUp::PickUpObject() {
}

void UTIGameplayAbilityPickUp::PickUpCorpse() {
}

void UTIGameplayAbilityPickUp::PerformObstaclesTrace() {
}

void UTIGameplayAbilityPickUp::OnWaitToCallPickUpObject() {
}

void UTIGameplayAbilityPickUp::OnWaitPieceValidCheck() {
}

void UTIGameplayAbilityPickUp::OnPiecePlantSyncEvent() {
}

void UTIGameplayAbilityPickUp::OnPiecePlantCarryInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityPickUp::OnPieceInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityPickUp::OnPickupReceivedMainEvent(FGameplayEventData EventData) {
}

void UTIGameplayAbilityPickUp::OnMainSyncEvent() {
}

void UTIGameplayAbilityPickUp::OnMainPieceSyncEvent() {
}

void UTIGameplayAbilityPickUp::OnInputReleased(float AmountOfTimeHeld) {
}

void UTIGameplayAbilityPickUp::OnInputPiecePressed(float AmountOfTime) {
}

void UTIGameplayAbilityPickUp::OnInputPiecePlantOrCarryPressed(float AmountOfTime) {
}

void UTIGameplayAbilityPickUp::OnInputGrabbedPressed(float AmountOfTime) {
}

void UTIGameplayAbilityPickUp::OnEdibleNearbyActorDestroyed(AActor* DestroyedActor) {
}

void UTIGameplayAbilityPickUp::OnDraggedActorDestroyed(AActor* DestroyedActor) {
}

void UTIGameplayAbilityPickUp::OnCarryDragLocalDelayFinished() {
}

void UTIGameplayAbilityPickUp::OnCarryDragDelayFinished() {
}

void UTIGameplayAbilityPickUp::OnAnimationBlendOut() {
}

void UTIGameplayAbilityPickUp::MainPlantCommit() {
}

void UTIGameplayAbilityPickUp::MainPieceCommit() {
}

void UTIGameplayAbilityPickUp::MainChecksAndConditionsBeforeTrace() {
}

void UTIGameplayAbilityPickUp::MainCharCommit(bool bSkipBindEvents) {
}

void UTIGameplayAbilityPickUp::GrabCorpse() {
}

void UTIGameplayAbilityPickUp::EndImpale() {
}

void UTIGameplayAbilityPickUp::DeinoCheckFloorAndCorrectFall(FVector Start) {
}

TSubclassOf<ATIGoreBase> UTIGameplayAbilityPickUp::CheckSpawnAndDestroyOrgans() {
    return {};
}

void UTIGameplayAbilityPickUp::CheckPickablePieceNearby() {
}

FString UTIGameplayAbilityPickUp::CheckDirectionForMontage() {
    return {};
}

void UTIGameplayAbilityPickUp::CheckCarriedCorpseWeight() {
}

void UTIGameplayAbilityPickUp::CancelPickUpChildrenAbilities() {
}

void UTIGameplayAbilityPickUp::CallToImpale() {
}

FGameplayAbilityTargetDataHandle UTIGameplayAbilityPickUp::AbilityTargetDataFromActor(AActor* Actor) {
    return {};
}

