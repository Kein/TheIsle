#include "TIInsectsBase.h"
#include "NiagaraComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"

ATIInsectsBase::ATIInsectsBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NiagaraComponent = CreateDefaultSubobject<UNiagaraComponent>(TEXT("NiagaraComponent"));
    this->SceneComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComponent"));
    SetRootComponent(this->SceneComponent);
    this->SphereComponent = CreateDefaultSubobject<USphereComponent>(TEXT("SphereComponent"));
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->PrimaryActorTick.TickInterval = 0.05f;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetUpdateFrequency(1.0f);
    this->Character = nullptr;
    this->bIsBeeType = false;
    this->NiagaraComponent->SetupAttachment(this->SceneComponent);
    this->SphereComponent->SetupAttachment(this->SceneComponent);
}

void ATIInsectsBase::SetEnableReplication() {
}

void ATIInsectsBase::SetDisableReplication() {
}

void ATIInsectsBase::DestroyInsectActorTimer() {
}

void ATIInsectsBase::DestroyInsectActor() {
}

void ATIInsectsBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIInsectsBase, Character);
}

