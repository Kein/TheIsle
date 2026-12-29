#include "IPlayerBannedData.h"

FIPlayerBannedData::FIPlayerBannedData() {
    this->BannedTime = FDateTime(0);
    this->EndBanTime = FDateTime(0);
    this->bPermanent = false;
}

