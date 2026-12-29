#include "TIPlayerData.h"

FTIPlayerData::FTIPlayerData() {
    this->Key = 0;
    this->ID = 0;
    this->MateId = 0;
    this->Location = FVector(0.0, 0.0, 0.0);
    this->Yaw = 0.0f;
    this->Growth = 0.0f;
    this->Health = 0.0f;
    this->Stamina = 0.0f;
    this->Hunger = 0.0f;
    this->Thirst = 0.0f;
    this->Oxygen = 0.0f;
    this->Blood = 0.0f;
    this->LockedDamage = 0.0f;
    this->MaxStamina = 0.0f;
    this->MaxHunger = 0.0f;
    this->MaxThirst = 0.0f;
    this->GroupId = 0;
    this->MouthGore = 0.0f;
    this->RazorbarkThornStacks = 0;
    this->VomitDuration = 0.0f;
    this->HeadFracturedHealth = 0.0f;
    this->BodyFracturedHealth = 0.0f;
    this->LegsFracturedHealth = 0.0f;
    this->DietMeter = 0.0f;
    this->Special1 = 0.0f;
    this->HallucinationMeter = 0.0f;
    this->MutationProlificReproductionChild = 0.0f;
    this->WetDirection = 0.0f;
    this->bIsSheltered = false;
    this->bCanUseSpawnCode = true;
    this->SpawnCodeTimesUsed = 0;
    this->ElderReplicationStacksAmount = 0;
    this->AgeAfterFullGrowthMinutes = 0.0f;
}

