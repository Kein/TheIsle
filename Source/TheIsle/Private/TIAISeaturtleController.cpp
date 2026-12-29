#include "TIAISeaturtleController.h"

ATIAISeaturtleController::ATIAISeaturtleController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.5352992f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5970992): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.1594516f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.17637105): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.592581f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.586462): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5031511f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.42841274): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

