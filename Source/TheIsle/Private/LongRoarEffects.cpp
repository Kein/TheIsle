#include "LongRoarEffects.h"

FLongRoarEffects::FLongRoarEffects() {
    this->SoundCueToSpawn = nullptr;
    this->SpawnLocation = FVector_NetQuantize(0.0, 0.0, 0.0);
    this->ReceiverLocation = FVector_NetQuantize(0.0, 0.0, 0.0);
    this->RoarOwnerPowerMagnitude = 0.0f;
    this->CallerActualHealth = 0;
    this->CallerMaxHealth = 0;
    this->CallerActualStamina = 0;
    this->CallerMaxStamina = 0;
    this->CallerGrowth = 0.0f;
    this->FrequencyValue = 0.0f;
    this->CallerVolumeMultiplier = 1.0f;
}

