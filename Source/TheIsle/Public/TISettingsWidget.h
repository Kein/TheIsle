#pragma once
#include "CoreMinimal.h"
#include "TIFocusableUserWidget.h"
#include "TISettingsWidget.generated.h"

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTISettingsWidget : public UTIFocusableUserWidget {
    GENERATED_BODY()
public:
    UTISettingsWidget(const FObjectInitializer& ObjectInitializer);

};
