#include "TIReplaySettingsWidget.h"

UTIReplaySettingsWidget::UTIReplaySettingsWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->WeatherComboBox = nullptr;
    this->TimeOfDaySpinBox = nullptr;
    this->TimeLockCheckBox = nullptr;
    this->ApertureSpinBox = nullptr;
    this->FocalLengthSpinBox = nullptr;
    this->FocusDistanceSpinBox = nullptr;
    this->ResetButton = nullptr;
}

void UTIReplaySettingsWidget::HandleWeatherChanged(const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType) {
}

void UTIReplaySettingsWidget::HandleTimeLockChanged(bool bIsChecked) {
}

void UTIReplaySettingsWidget::HandleTimeChanged(float NewValue) {
}

void UTIReplaySettingsWidget::HandleResetClicked() {
}

void UTIReplaySettingsWidget::HandleFocusDistanceChanged(float NewValue) {
}

void UTIReplaySettingsWidget::HandleFocalLengthChanged(float NewValue) {
}

void UTIReplaySettingsWidget::HandleApertureChanged(float NewValue) {
}

