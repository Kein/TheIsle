#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TIGroupNotification.generated.h"

UCLASS(EditInlineNew)
class THEISLE_API UTIGroupNotification : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FString InviterName;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bIsRequestingToJoin;
    
    UTIGroupNotification(const FObjectInitializer& ObjectInitializer);

};
