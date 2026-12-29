#include "TIGameplayAbilityDirectionalHypsilophodonSpit.h"

UTIGameplayAbilityDirectionalHypsilophodonSpit::UTIGameplayAbilityDirectionalHypsilophodonSpit() {
    this->bCanPerformOnRail = true;
    this->bCanPerformInMud = true;
    this->bBeginOnHold = true;
    this->AimParticleSystem = nullptr;
    this->AimParticleSystemComponent = nullptr;
    this->TickTask = nullptr;
    this->Target = nullptr;
}

void UTIGameplayAbilityDirectionalHypsilophodonSpit::TraceForTarget(float DeltaSeconds) {
}

