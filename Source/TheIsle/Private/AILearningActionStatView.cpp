#include "AILearningActionStatView.h"

FAILearningActionStatView::FAILearningActionStatView() {
    this->Attempts = 0;
    this->Successes = 0;
    this->LearnedValue = 0.0f;
    this->LastReward = 0.0f;
    this->LastUpdatedTime = -FLT_MAX;
}

