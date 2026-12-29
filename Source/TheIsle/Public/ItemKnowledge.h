#pragma once
#include "CoreMinimal.h"
#include "ItemKnowledge.generated.h"

class APlayerController;

USTRUCT(BlueprintType)
struct THEISLE_API FItemKnowledge {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    APlayerController* Investigator;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<int32> ContainerKnowledge;
    
    FItemKnowledge();
};
