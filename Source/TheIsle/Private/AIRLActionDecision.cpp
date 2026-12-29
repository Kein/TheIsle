#include "AIRLActionDecision.h"

FAIRLActionDecision::FAIRLActionDecision() {
    this->MoveCommand = ERLLocomotionCommand::RLC_None;
    this->AbilityCommand = ERLAbilityCommand::RAC_None;
    this->AbilityIndex = -1;
    this->UtilityScore = 0.0f;
}

