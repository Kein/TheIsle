#include "TIChatWidget.h"

UTIChatWidget::UTIChatWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputTextBox = nullptr;
    this->ChatScrollBox = nullptr;
    this->CommandExecutorInstance = nullptr;
    this->GameMode = nullptr;
    this->bIsChatAvailable = true;
    this->NamesVerticalBox = nullptr;
    this->EntryClass = nullptr;
}

void UTIChatWidget::SendNewChatMessage(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin) {
}

void UTIChatWidget::OnInputTextBoxCommitted(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod) {
}

void UTIChatWidget::OnInputTextBoxChanged(const FText& Text) {
}

void UTIChatWidget::FocusInputTextBox() {
}

