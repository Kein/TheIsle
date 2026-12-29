#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "TINotificationWidget.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTINotificationWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
    UTINotificationWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintImplementableEvent)
    void ShowNotification(const FText& NotificationText);
    
};
