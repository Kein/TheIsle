#include "TIFocusableUserWidget.h"

UTIFocusableUserWidget::UTIFocusableUserWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetIsFocusable(true);
    this->bIsOpen = false;
    this->bStartOpen = false;
    this->bCloseWithEscape = false;
    this->OpenVisibility = ESlateVisibility::Visible;
    this->ClosedVisibility = ESlateVisibility::Hidden;
}

bool UTIFocusableUserWidget::Open(bool bInstant) {
    return false;
}

bool UTIFocusableUserWidget::IsOpen() const {
    return false;
}

bool UTIFocusableUserWidget::HandleEscapePressed() {
    return false;
}

bool UTIFocusableUserWidget::Close(bool bInstant) {
    return false;
}

