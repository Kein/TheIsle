#include "TIAnimNotifyCharacterEffects.h"

UTIAnimNotifyCharacterEffects::UTIAnimNotifyCharacterEffects() {
    this->IsFootprintVelocityOnOff = false;
    this->BoneName = TEXT("DinoLeftFootSocket");
    this->bIsBodyImpact = false;
    this->bIsFootstep = true;
    this->bIsVocals = false;
    this->bIsHeavy = false;
    this->Pitch = 1.0;
    this->Volume = 1.0;
    this->bEnableUnderwater = false;
    this->bEnableOnWaterSurface = false;
    this->bRespectBoneRotation = true;
    this->bAttach = false;
    this->bIsWebbed = false;
    this->bIsHuman = false;
    this->bDisableForPartialMontages = false;
    this->MetaIndex = 0;
    this->bIsHillSlide = false;
    this->bIsSlide = false;
}

