#include "AimbotRecord.h"

FAimbotRecord::FAimbotRecord() {
    this->AimbotRecordType = EAimbotRecordType::ABRT_Component;
    this->AimbotOriginLocation = FVector(0.0, 0.0, 0.0);
    this->AimbotDetectionTime = 0.0f;
    this->bMarkedAsDirty = false;
}

