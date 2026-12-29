#include "TIDynamicCommand.h"

ATIDynamicCommand::ATIDynamicCommand(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ChatDescription = TEXT("meow...");
    this->bChatCommandAdvanced = false;
    this->bChatCommandBasic = false;
    this->bChatCommandAdmin = false;
    this->ChatInstigator = nullptr;
}

