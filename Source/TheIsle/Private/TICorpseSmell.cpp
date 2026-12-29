#include "TICorpseSmell.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"

ATICorpseSmell::ATICorpseSmell(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TriggerSphere = CreateDefaultSubobject<USphereComponent>(TEXT("TriggerSphere"));
    SetRootComponent(this->TriggerSphere);
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(1e+10f);
    SetNetUpdateFrequency(0.2f);
    SetMinNetUpdateFrequency(0.2f);
    this->Character = nullptr;
    this->StartTime = 0.0f;
    this->FoodType = ETIFoodType::None;
    this->bIsHatchling = false;
    this->Radius = 0.0f;
    this->Location = FVector(0.0, 0.0, 0.0);
    this->CorpseType = ECorpseType::EF_Fresh;
}

void ATICorpseSmell::UpdateReplication() {
}

void ATICorpseSmell::Update() {
}

void ATICorpseSmell::SetCharacter(ATICharacterBase* NewCharacter) {
}

void ATICorpseSmell::OnCharacterDestroyed(AActor* DestroyedActor) {
}

float ATICorpseSmell::GetRadius() {
    return 0;
}

FString ATICorpseSmell::GetFoodTypeName() {
    return {};
}

ATICharacterBase* ATICorpseSmell::GetCharacter() {
    return nullptr;
}

void ATICorpseSmell::ForceUpdate() {
}

void ATICorpseSmell::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATICorpseSmell, Character);
    DOREPLIFETIME(ATICorpseSmell, FoodType);
    DOREPLIFETIME(ATICorpseSmell, bIsHatchling);
    DOREPLIFETIME(ATICorpseSmell, Radius);
    DOREPLIFETIME(ATICorpseSmell, Location);
    DOREPLIFETIME(ATICorpseSmell, CorpseType);
}

