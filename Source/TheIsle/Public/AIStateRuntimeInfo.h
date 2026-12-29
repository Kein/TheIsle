#pragma once
#include "CoreMinimal.h"
#include "ETIAIBehaviourState.h"
#include "AIStateRuntimeInfo.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIStateRuntimeInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName StateName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    ETIAIBehaviourState StateType;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 Priority;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsActive;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCanEnter;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeInState;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeSinceExit;
    
    FAIStateRuntimeInfo();
};
