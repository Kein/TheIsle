#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Types/SlateEnums.h"
#include "TIReplaySettingsWidget.generated.h"

class UButton;
class UCheckBox;
class UComboBoxString;
class USpinBox;

UCLASS(EditInlineNew)
class THEISLE_API UTIReplaySettingsWidget : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Instanced)
    UComboBoxString* WeatherComboBox;
    
    UPROPERTY(Instanced)
    USpinBox* TimeOfDaySpinBox;
    
    UPROPERTY(Instanced)
    UCheckBox* TimeLockCheckBox;
    
    UPROPERTY(Instanced)
    USpinBox* ApertureSpinBox;
    
    UPROPERTY(Instanced)
    USpinBox* FocalLengthSpinBox;
    
    UPROPERTY(Instanced)
    USpinBox* FocusDistanceSpinBox;
    
    UPROPERTY(Instanced)
    UButton* ResetButton;
    
public:
    UTIReplaySettingsWidget(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION()
    void HandleWeatherChanged(const FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType);
    
    UFUNCTION()
    void HandleTimeLockChanged(bool bIsChecked);
    
    UFUNCTION()
    void HandleTimeChanged(float NewValue);
    
    UFUNCTION()
    void HandleResetClicked();
    
    UFUNCTION()
    void HandleFocusDistanceChanged(float NewValue);
    
    UFUNCTION()
    void HandleFocalLengthChanged(float NewValue);
    
    UFUNCTION()
    void HandleApertureChanged(float NewValue);
    
};
