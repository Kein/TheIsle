#include "TIDismembermentComponent.h"
#include "Net/UnrealNetwork.h"

UTIDismembermentComponent::UTIDismembermentComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.TickGroup = ETickingGroup::TG_PostUpdateWork;
    this->PrimaryComponentTick.bCanEverTick = true;
    SetIsReplicatedByDefault(true);
    this->DismembermentProfile = nullptr;
}

void UTIDismembermentComponent::ServerDismemberByBone_Implementation(FName BoneName) {
}

void UTIDismembermentComponent::ServerDismemberAll_Implementation(const TArray<float>& Delays) {
}

void UTIDismembermentComponent::OnRep_SeveredBones() {
}

void UTIDismembermentComponent::OnRep_DismembermentProfile() {
}

void UTIDismembermentComponent::MulticastApplyDismemberment_Implementation(FName BoneName, ATIDismemberedLimb* SpawnedPart) {
}

bool UTIDismembermentComponent::IsBoneDismembered(FName BoneName) const {
    return false;
}

void UTIDismembermentComponent::HandleOwnerEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason) {
}

TArray<FName> UTIDismembermentComponent::GetDismemberedBones() const {
    return {};
}

TArray<FName> UTIDismembermentComponent::GetAvailableDismembermentBones() const {
    return {};
}

void UTIDismembermentComponent::ExecuteNextDismemberAllPart() {
}

bool UTIDismembermentComponent::DismemberByBone(FName BoneName) {
    return false;
}

void UTIDismembermentComponent::DismemberAllUsingProfileDelays() {
}

void UTIDismembermentComponent::DismemberAll(const TArray<float>& Delays) {
}

bool UTIDismembermentComponent::CanDismemberBone(FName BoneName) const {
    return false;
}

void UTIDismembermentComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTIDismembermentComponent, DismembermentProfile);
    DOREPLIFETIME(UTIDismembermentComponent, SeveredBones);
}

