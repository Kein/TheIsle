#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "TIChatEntryWidget.generated.h"

class UTextBlock;

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIChatEntryWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UTextBlock* NameTextBlock;
    
public:
    UTIChatEntryWidget(const FObjectInitializer& ObjectInitializer);

};
