#include "TIPlayerStateBase.h"

ATIPlayerStateBase::ATIPlayerStateBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void ATIPlayerStateBase::SetGameId_Implementation(const FString& NewGameId) {
}
bool ATIPlayerStateBase::SetGameId_Validate(const FString& NewGameId) {
    return true;
}

FString ATIPlayerStateBase::GetGameId() const {
    return {};
}

