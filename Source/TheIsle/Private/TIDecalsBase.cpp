#include "TIDecalsBase.h"

ATIDecalsBase::ATIDecalsBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DecalsType = EDecalsType::ET_None;
    this->OwnerChar = nullptr;
    this->WeightModifier = 0.0f;
    this->FadeOutTime = 0.0f;
    this->LiquidFadeOut = 0.0f;
    this->BackFootprintMask = nullptr;
    this->FrontFootprintMask = nullptr;
    this->SpawnTime = 0.0f;
    this->IsRightFoot = 0.0f;
    this->IsFrontFoot = false;
    this->IsAttackMask = false;
    this->bIsScentable = true;
    this->NextDecal = nullptr;
    this->bIsTracked = false;
}

void ATIDecalsBase::SetTracked_Implementation(bool bNewIsTracked) {
}

float ATIDecalsBase::IsTracked() {
    return 0;
}

