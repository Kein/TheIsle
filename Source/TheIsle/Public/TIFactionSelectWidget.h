#pragma once
#include "CoreMinimal.h"
#include "TIFocusableUserWidget.h"
#include "TIFactionSelectWidget.generated.h"

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIFactionSelectWidget : public UTIFocusableUserWidget {
    GENERATED_BODY()
public:
    UTIFactionSelectWidget(const FObjectInitializer& ObjectInitializer);

};
