#include "AIStateRuntimeInfo.h"

FAIStateRuntimeInfo::FAIStateRuntimeInfo() {
    this->StateType = ETIAIBehaviourState::BS_None;
    this->Priority = 0;
    this->bIsActive = false;
    this->bCanEnter = false;
    this->TimeInState = 0.0f;
    this->TimeSinceExit = 0.0f;
}

