#include "TIHumanAnimInstance.h"

UTIHumanAnimInstance::UTIHumanAnimInstance() {
    this->HumanCharacter = nullptr;
    this->HumanCharacterMovement = nullptr;
    this->bIsTurningInPlace = false;
    this->bUseForwardMovement = false;
    this->bIsProne = false;
    this->AbsoluteTurnSpeed = 0.0f;
    this->ForwardAlpha = 0.0f;
    this->BackwardsAlpha = 0.0f;
    this->RightAlpha = 0.0f;
    this->LeftAlpha = 0.0f;
    this->ForwardAdditiveAlpha = 0.0f;
    this->BackwardsAdditiveAlpha = 0.0f;
    this->RightAdditiveAlpha = 0.0f;
    this->LeftAdditiveAlpha = 0.0f;
    this->LeanForward = 0.0f;
    this->LeanRight = 0.0f;
    this->MovementDirectionInterpSpeed = 3.0f;
    this->RelativeMovement = FVector(0.0, 0.0, 0.0);
}

