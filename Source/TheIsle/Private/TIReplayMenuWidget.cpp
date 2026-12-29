#include "TIReplayMenuWidget.h"

UTIReplayMenuWidget::UTIReplayMenuWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUpdatingReplayList = false;
    this->SuccessfullyReceivedDateTime = false;
}

void UTIReplayMenuWidget::RenameReplay(int32 Index, const FString& NewFriendlyReplayName) {
}

void UTIReplayMenuWidget::PlayReplay(int32 Index) {
}

bool UTIReplayMenuWidget::HasCooldownExpired(FDateTime DateTimeToCheck, int32 LengthInMS) {
    return false;
}

int64 UTIReplayMenuWidget::GetUnixEpochTime() {
    return 0;
}

FTimespan UTIReplayMenuWidget::GetTimeSince(FDateTime DateTimeToCheck, int32 LengthInMS) {
    return {};
}

void UTIReplayMenuWidget::GetServerTime() {
}

void UTIReplayMenuWidget::DeleteReplay(int32 Index) {
}

void UTIReplayMenuWidget::BuildReplayList() {
}

