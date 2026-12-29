#include "AILearningDebugInfo.h"

FAILearningDebugInfo::FAILearningDebugInfo() {
    this->bLearningInterfaceEnabled = false;
    this->bAdaptiveDecisionLearningEnabled = false;
    this->bPersistDecisionLearning = false;
    this->bWillWriteTrainingData = false;
    this->PendingLearningSampleCount = 0;
    this->PendingFeedbackCount = 0;
    this->MaxLearningSamples = 0;
    this->LearningDistanceNormalizer = 0.0f;
    this->DecisionLearningRate = 0.0f;
    this->DecisionExplorationWeight = 0.0f;
    this->DefaultDecisionFeedbackDelay = 0.0f;
    this->bHasLastObservation = false;
    this->bHasActiveDecision = false;
    this->bHasLastSampleDecision = false;
    this->bHasLastStepReward = false;
    this->LastStepReward = 0.0f;
    this->LastStepRewardTime = -FLT_MAX;
    this->bHasLastResolvedReward = false;
    this->LastResolvedReward = 0.0f;
    this->LastResolvedRewardTime = -FLT_MAX;
    this->bUsingSharedSpeciesLearning = false;
    this->SharedProfileVersion = 0;
    this->bSharedProfileDirty = false;
    this->bUploadPipelineEnabled = false;
    this->PendingUploadFileCount = 0;
    this->LastUploadWorldTime = -FLT_MAX;
    this->bProfileSyncEnabled = false;
    this->LastProfileSyncWorldTime = -FLT_MAX;
}

