#pragma once
#include "CoreMinimal.h"
#include "TIAIStateFleeing.h"
#include "TIAIStateChickenFleeing.generated.h"

UCLASS()
class UTIAIStateChickenFleeing : public UTIAIStateFleeing {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    float LastJumpTime;
    
    UPROPERTY()
    float OriginalGravityScale;
    
public:
    UTIAIStateChickenFleeing();

private:
    UFUNCTION()
    void ResetGravity();
    
};
