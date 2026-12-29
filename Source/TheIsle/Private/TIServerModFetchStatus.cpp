#include "TIServerModFetchStatus.h"

FTIServerModFetchStatus::FTIServerModFetchStatus() {
    this->Stage = ETIServerModFetchStage::Idle;
    this->BytesDownloaded = 0;
    this->BytesTotal = 0;
    this->Fraction = 0.0f;
}

