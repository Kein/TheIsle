#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "TIHintScreen.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIHintScreen : public UTIUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bShouldRespectWaitTimer;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float WaitTimer;
    
    UTIHintScreen(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintImplementableEvent)
    void ShowHint(const FString& ActorString);
    
    UFUNCTION()
    void ForceRemoveFromParent();
    
};
