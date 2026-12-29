#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "DebugAIData.h"
#include "TIAIDebugWidget.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIAIDebugWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FDebugAIData DebugData;
    
    UTIAIDebugWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void UpdateData(FDebugAIData NewData);
    
};
