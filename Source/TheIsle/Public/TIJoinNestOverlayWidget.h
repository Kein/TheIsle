#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TIJoinNestOverlayWidget.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIJoinNestOverlayWidget : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UUserWidget> OwningScreen;
    
public:
    UTIJoinNestOverlayWidget(const FObjectInitializer& ObjectInitializer);

};
