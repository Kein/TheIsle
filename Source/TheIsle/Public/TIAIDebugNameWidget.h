#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TIAIDebugNameWidget.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIAIDebugNameWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString OwnerName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentThought;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsFocus;
    
    UTIAIDebugNameWidget(const FObjectInitializer& ObjectInitializer);

};
