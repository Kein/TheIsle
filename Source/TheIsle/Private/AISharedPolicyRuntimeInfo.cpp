#include "AISharedPolicyRuntimeInfo.h"

FAISharedPolicyRuntimeInfo::FAISharedPolicyRuntimeInfo() {
    this->bHasSharedPolicy = false;
    this->ProfileVersion = 0;
    this->bIsDirty = false;
    this->ActionCount = 0;
    this->bUploadEnabled = false;
    this->PendingUploadFileCount = 0;
    this->LastUploadWorldTime = -FLT_MAX;
    this->bProfileSyncEnabled = false;
    this->LastProfileSyncWorldTime = -FLT_MAX;
}

