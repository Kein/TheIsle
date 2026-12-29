#include "TIDismemberedLimb.h"
#include "Net/UnrealNetwork.h"

ATIDismemberedLimb::ATIDismemberedLimb(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bStartWithTickEnabled = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = true;
    this->PrimaryActorTick.TickInterval = 0.05f;
    SetReplicatingMovement(true);
    this->NetDormancy = ENetDormancy::DORM_Awake;
    SetNetUpdateFrequency(15.0f);
    SetMinNetUpdateFrequency(2.0f);
    this->bUseRagdoll = false;
    this->SourceCharacter = nullptr;
    this->DismembermentProfile = nullptr;
    this->InitialCutWorldTransform = FTransform(FQuat(0.0, 0.0, 0.0, 1.0), FVector(0.0, 0.0, 0.0), FVector(1.0, 1.0, 1.0));
    this->InitialLinearVelocity = FVector_NetQuantize10(0.0, 0.0, 0.0);
    this->InitialAngularVelocityRadians = FVector_NetQuantize10(0.0, 0.0, 0.0);
    this->bDismembermentConfigured = false;
}

void ATIDismemberedLimb::OnRep_DismembermentSetup() {
}

void ATIDismemberedLimb::OnDismemberedPartHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit) {
}

bool ATIDismemberedLimb::HasSettled() const {
    return false;
}

FName ATIDismemberedLimb::GetDismemberedBone() const {
    return {};
}

void ATIDismemberedLimb::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIDismemberedLimb, SourceCharacter);
    DOREPLIFETIME(ATIDismemberedLimb, DismembermentProfile);
    DOREPLIFETIME(ATIDismemberedLimb, PartBoneName);
    DOREPLIFETIME(ATIDismemberedLimb, InitialCutWorldTransform);
    DOREPLIFETIME(ATIDismemberedLimb, InitialLinearVelocity);
    DOREPLIFETIME(ATIDismemberedLimb, InitialAngularVelocityRadians);
    DOREPLIFETIME(ATIDismemberedLimb, bDismembermentConfigured);
}

