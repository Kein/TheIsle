#include "TIAITenontosaurusController.h"

ATIAITenontosaurusController::ATIAITenontosaurusController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HealthFleeThreshold = 0.4692877f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5858867): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaFleeThreshold = 0.1957442f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.189729): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaAggressionThreshold = 0.5020539f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5534501): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->StaminaRestThreshold = 0.5335398f;  // UHT_WARN: differs in the --compare-jmap dump (there: 0.5069109): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
}

void ATIAITenontosaurusController::OnSelfDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser) {
}

void ATIAITenontosaurusController::OnObservedLeaderDestroyed(AActor* Actor) {
}

void ATIAITenontosaurusController::OnObservedLeaderDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser) {
}

