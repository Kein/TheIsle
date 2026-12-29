#include "TIEdiblePlant.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

ATIEdiblePlant::ATIEdiblePlant(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    SetRootComponent(this->MeshComponent);
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(625000000.0f);
    SetNetUpdateFrequency(1.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->Spawner = nullptr;
    this->bCanGiveNutrients = true;
    this->bHasRoots = false;
    this->bCanBeEaten = true;
    this->bIsJuvenileOnly = false;
    this->PieceOfPlant = nullptr;
    this->PieceOfRoot = nullptr;
    this->FruitBaseToSpawn = nullptr;
    this->FoodType = ETIFoodType::None;
    this->NutrientMultiplier = 1.1f;
    this->CarbProportion = 0.4f;
    this->ProteinProportion = 0.3f;
    this->LipidProportion = 0.3f;
    this->RootsCarbProportion = 0.4f;
    this->RootsProteinProportion = 0.3f;
    this->RootsLipidProportion = 0.3f;
    this->FoodValueCarb = 0.0f;
    this->FoodValueProtein = 0.0f;
    this->FoodValueLipid = 0.0f;
    this->RootsFoodType = ETIFoodType::None;
    this->FullPlantStaticMesh = nullptr;
    this->EmptyPlantStaticMesh = nullptr;
    this->RootsStaticMesh = nullptr;
    this->PlantFood = 0.0f;
    this->bFlowerDestroyed = false;
    this->bWasConsumed = false;
    this->DestroyTimer = 3.0f;
    this->bCanBeRammed = false;
    this->bLargeLeaves = false;
    this->bIsTreeType = false;
    this->bIsStaticSpawner = false;
    this->bShouldUseSocketRandLoc = false;
    this->MinAmountOfFruits = 10;
    this->MaxAmountOfFruits = 14;
    this->MinRandomAutoRespawnTime = 1000.0f;
    this->MaxRandomAutoRespawnTime = 1200.0f;
    this->MinRandomAutoFallTime = 400.0f;
    this->MaxRandomAutoFallTime = 600.0f;
    this->MinAutoFallFruits = 3.0f;
    this->MaxAutoFallFruits = 6.0f;
    this->ComparisonLimiterMax = 2;
}

bool ATIEdiblePlant::WasPlantConsumed() const {
    return false;
}

void ATIEdiblePlant::StaticSpawnerCall() {
}

void ATIEdiblePlant::SpawnFruitsInRandomSocketAround() {
}

void ATIEdiblePlant::SpawnFruitsInRandomSocket() {
}

void ATIEdiblePlant::SetNutrientFoodValue() {
}

void ATIEdiblePlant::SetHasRoots(bool bNewHasRoots) {
}

void ATIEdiblePlant::SetFoodValue(float NewFoodValue) {
}

void ATIEdiblePlant::SetFlowerDestroyed() {
}

void ATIEdiblePlant::SetCanGiveNutrients(bool bCanGive) {
}

void ATIEdiblePlant::OnRep_FlowerDestroyed() {
}

void ATIEdiblePlant::OnRep_Consumed() {
}

void ATIEdiblePlant::OnAttackedHit(float PotentialDamage) {
}

void ATIEdiblePlant::InternalContinueSpawnFruitAround(int32 KeyAdd, FName SocketName) {
}

bool ATIEdiblePlant::HasRoots() const {
    return false;
}

FString ATIEdiblePlant::GetRootFoodTypeName() {
    return {};
}

int32 ATIEdiblePlant::GetNumberOfValidSpawnedFruits() {
    return 0;
}

float ATIEdiblePlant::GetFoodValue() const {
    return 0;
}

FString ATIEdiblePlant::GetFoodTypeName() {
    return {};
}

void ATIEdiblePlant::DestroyPlant() {
}

void ATIEdiblePlant::CleanUpAllFruits() {
}

bool ATIEdiblePlant::CanGiveNutrients() const {
    return false;
}

void ATIEdiblePlant::AutoFallFruit() {
}

void ATIEdiblePlant::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIEdiblePlant, bCanGiveNutrients);
    DOREPLIFETIME(ATIEdiblePlant, bHasRoots);
    DOREPLIFETIME(ATIEdiblePlant, PlantFood);
    DOREPLIFETIME(ATIEdiblePlant, bFlowerDestroyed);
    DOREPLIFETIME(ATIEdiblePlant, bWasConsumed);
}

