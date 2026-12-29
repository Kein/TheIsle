#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "TIEscapeMenuWidget.generated.h"

class UBackgroundBlur;

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIEscapeMenuWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UBackgroundBlur* PromptBlur;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    bool bIsPromptOpen;
    
public:
    UTIEscapeMenuWidget(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void ShowPrompt();
    
    UFUNCTION(BlueprintCallable)
    void HidePrompt();
    
};
