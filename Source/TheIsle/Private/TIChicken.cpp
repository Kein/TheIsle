#include "TIChicken.h"
#include "TIAIChickenController.h"
#include "Engine/StaticMesh.h"

ATIChicken::ATIChicken(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->AIControllerClass = ATIAIChickenController::StaticClass();
    this->GeneralSettings.ClassName = TEXT("Chicken");
    this->GeneralSettings.DietType = EDietType::DT_Omnivore;
    this->GeneralSettings.DraggedConstraintBoneName = TEXT("DinoPelvis");
    this->GeneralSettings.PickupConstraintBoneName = TEXT("DinoBody");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("DinoHead");
    this->GeneralSettings.MainTailBone = TEXT("DinoTail");
    this->GeneralSettings.MaxPouncers = 1;
    this->GeneralSettings.MeshLocationZ = -10.0f;
    this->GeneralSettings.FoodValuePercent = 2.0f;
    this->GeneralSettings.CarbProportion = 0.0f;
    this->GeneralSettings.ProteinProportion = 1.0f;
    this->GeneralSettings.LipidProportion = 0.0f;
    this->FoodType = ETIFoodType::Chicken;
    this->AutosaveRate = 88.41151f;  // UHT_WARN: differs in the --compare-jmap dump (there: 97.66228): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->SpawnEggMesh = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/_Shared/Spawnables/Nest/Mesh/SM_Egg_Small_H.SM_Egg_Small_H not set: asset ref (--asset-refs none)
    this->EggSpawnOffset = FVector(80.0, 0.0, 30.0);
    this->EggLifetimeSeconds = 5.0f;
    this->EggRollImpulse = 220.0f;
    this->EggUpImpulse = 70.0f;
    this->EggSpawnCooldownSeconds = 2.0f;
}

void ATIChicken::ServerSpawnEgg_Implementation() {
}

void ATIChicken::MulticastInitializeSpawnedEgg_Implementation(AStaticMeshActor* EggActor, UStaticMesh* EggMesh) {
}

