#pragma once
#include "CoreMinimal.h"
#include "TIAIContext.generated.h"

class AActor;
class ATIAIBaseController;
class ATICharacterBase;

USTRUCT(BlueprintType)
struct FTIAIContext {
    GENERATED_BODY()
public:
    UPROPERTY()
    TWeakObjectPtr<ATIAIBaseController> Controller;
    
    UPROPERTY()
    TWeakObjectPtr<ATICharacterBase> Self;
    
    UPROPERTY()
    TWeakObjectPtr<AActor> TargetOverride;
    
    THEISLE_API FTIAIContext();
};
