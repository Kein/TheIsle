#include "TIClawMark.h"
#include "Net/UnrealNetwork.h"

ATIClawMark::ATIClawMark(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    SetNetCullDistanceSquared(100000000.0f);
    this->FadeOutDuration = 0.0f;
}

void ATIClawMark::OnRep_FadeOutDuration() {
}

void ATIClawMark::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIClawMark, FadeOutDuration);
}

