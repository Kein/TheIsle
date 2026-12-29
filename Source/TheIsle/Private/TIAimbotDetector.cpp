#include "TIAimbotDetector.h"

UTIAimbotDetector::UTIAimbotDetector(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.bStartWithTickEnabled = false;
    this->AimbotDetectionTimeThreshold = 0.25f;
    this->AimbotDetectionDotThreshold = 0.975f;
    this->AimbotDetectionMovementThreshold = 1000.0f;
}

