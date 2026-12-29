#include "TIGameHUDWidget.h"

UTIGameHUDWidget::UTIGameHUDWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsEscapeMenuOpen = false;
    this->bIsChatVisible = true;
    this->ChatWidget = nullptr;
}

void UTIGameHUDWidget::UpdateFromRespawn_Implementation() {
}

void UTIGameHUDWidget::ToggleChat(bool bHideChat) {
}

void UTIGameHUDWidget::ShowReplayIcon(bool bShowReplayIcon) {
}

FString UTIGameHUDWidget::GetProjectVersion() {
    return {};
}

UTIChatWidget* UTIGameHUDWidget::GetChat() const {
    return nullptr;
}

