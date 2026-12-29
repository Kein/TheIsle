#include "TIRabbit.h"
#include "Net/UnrealNetwork.h"

ATIRabbit::ATIRabbit(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->GeneralSettings.ClassName = TEXT("Rabbit");
    this->GeneralSettings.DietType = EDietType::DT_Herbivore;
    this->GeneralSettings.DeathRefBoneName = TEXT("RigRoot");
    this->GeneralSettings.DeathFirstBoneName = TEXT("RigPelvis");
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("RigPelvis");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("RigSpine1");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("RigSpine1");
    this->GeneralSettings.MainRightLegBone = TEXT("RigRBLeg1");
    this->GeneralSettings.MainLeftLegBone = TEXT("RigLBLeg1");
    this->GeneralSettings.MainRightHandBone = TEXT("RigRFLeg1");
    this->GeneralSettings.MainLeftHandBone = TEXT("RigLFLeg1");
    this->GeneralSettings.MainTailBone = TEXT("RigTail1");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MeshLocationZ = 10.0f;
    this->GeneralSettings.MeshLocationY = 15.0f;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Rabbit;
    this->AutosaveRate = 60.15564f;  // UHT_WARN: differs in the --compare-jmap dump (there: 105.872986): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->PreBurrowTransform = FTransform(FQuat(0.0, 0.0, 0.0, 1.0), FVector(0.0, 0.0, 0.0), FVector(1.0, 1.0, 1.0));
    this->BurrowClass = nullptr;
    this->Burrow = nullptr;
    this->bIsInBurrow = false;
    this->bWantsToLeaveBurrow = false;
    this->DigMontage = nullptr;
    this->BurrowMovementSpeed = 200.0f;
    this->BurrowRotationSpeed = 10.0f;
}

void ATIRabbit::OnRep_SetBurrow() {
}

bool ATIRabbit::HasBurrow() {
    return false;
}

ATIRabbitBurrow* ATIRabbit::GetBurrow() {
    return nullptr;
}

bool ATIRabbit::FindOtherBurrows() {
    return false;
}

void ATIRabbit::ExitBurrowClient_Implementation(bool bIsHeadingToNewBurrow) {
}
bool ATIRabbit::ExitBurrowClient_Validate(bool bIsHeadingToNewBurrow) {
    return true;
}

void ATIRabbit::ExitBurrow_Implementation(bool bIsHeadingToNewBurrow) {
}
bool ATIRabbit::ExitBurrow_Validate(bool bIsHeadingToNewBurrow) {
    return true;
}

void ATIRabbit::EnterBurrow_Implementation() {
}

void ATIRabbit::DigBurrow(FVector DigAwayFrom) {
}

void ATIRabbit::Client_ExitBurrow_Implementation() {
}

void ATIRabbit::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIRabbit, Burrow);
}

