#include "SwallowCurves.h"

FSwallowCurves::FSwallowCurves() {
    this->bShouldUseCurve = true;
    this->FloatCurveCorpse = nullptr;
    this->FloatCurveGore = nullptr;
    this->FirstDelay = 0.0f;
    this->SecondDelay = 0.0f;
    this->bAttachToHands = false;
    this->AttachDelay = 0.0f;
}

