#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "Components/SlateWrapperTypes.h"
#include "TIFocusableUserWidget.generated.h"

UCLASS(Abstract, EditInlineNew)
class THEISLE_API UTIFocusableUserWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Transient)
    bool bIsOpen;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bStartOpen;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bCloseWithEscape;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ESlateVisibility OpenVisibility;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    ESlateVisibility ClosedVisibility;
    
public:
    UTIFocusableUserWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    virtual bool Open(bool bInstant);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnOpened(bool bInstant);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OnClosed(bool bInstant);
    
    UFUNCTION(BlueprintPure)
    virtual bool IsOpen() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    virtual bool HandleEscapePressed();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual bool Close(bool bInstant);
    
};
