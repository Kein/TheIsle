#include "TIHintScreen.h"

UTIHintScreen::UTIHintScreen(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShouldRespectWaitTimer = false;
    this->WaitTimer = 3.0f;
}

void UTIHintScreen::ForceRemoveFromParent() {
}

