#include "TIAIStateBase.h"

UTIAIStateBase::UTIAIStateBase() {
    this->TimeEntered = 0.0f;
    this->TimeExited = 0.0f;
    this->AccumulatedTime = 0.0f;
    this->SprintEnterDistance = 4000.0f;
    this->SprintExitDistance = 2000.0f;
    this->WalkEnterDistance = 1500.0f;
    this->WalkExitDistance = 1900.0f;
    this->MinStaminaToSprint = 0.35f;
    this->CurrentGait = EMoveSpeedGait::Trot;
    this->bVisitedCorpse = false;
    this->bVisitedWater = false;
    this->TargetLocation = FVector(0.0, 0.0, 0.0);
    this->ObjectiveAcceptanceRadius = 200.0f;
    this->ObjectiveEdgeBackoff = 150.0f;
    this->LastCorpseQueryTime = -FLT_MAX;
    this->CorpseRequeryInterval = 300.0f;
    this->LastRepathTime = -FLT_MAX;
    this->RepathInterval = 10.0f;
}

void UTIAIStateBase::UpdateGaitByDistance(float Distance, const FTIAIContext& Ctx) {
}

void UTIAIStateBase::SetObjective(EObjective Obj, const FTIAIContext& Ctx) {
}

void UTIAIStateBase::MaybeRequeryCorpse(const FTIAIContext& Ctx, float Now) {
}

bool UTIAIStateBase::HasReached(const FVector& SelfLoc, const FVector& Dest, float RadiusSq) const {
    return false;
}

float UTIAIStateBase::GetTimeSinceExit(float CurrentTime) const {
    return 0;
}

float UTIAIStateBase::GetTimeInState(float CurrentTime) const {
    return 0;
}

ATICharacterBase* UTIAIStateBase::FindNearestWithinDistance(const FTIAIContext& Ctx, const float Distance) const {
    return nullptr;
}

bool UTIAIStateBase::FindNearestWaterEdge(const FTIAIContext& Ctx, AActor* WaterActor, FVector& OutEdge) const {
    return false;
}

ATIWater* UTIAIStateBase::FindNearestWater(const FTIAIContext& Ctx) const {
    return nullptr;
}

AActor* UTIAIStateBase::FindNearestCorpse(const FTIAIContext& Ctx) const {
    return nullptr;
}

bool UTIAIStateBase::ComputeDestinationFor(EObjective Obj, const FTIAIContext& Ctx, FVector& Out) {
    return false;
}

void UTIAIStateBase::ChooseObjectivesOnEnter(const FTIAIContext& Ctx) {
}

