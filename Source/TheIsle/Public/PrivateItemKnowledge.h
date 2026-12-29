#pragma once
#include "CoreMinimal.h"
#include "ItemPersistentData.h"
#include "PrivateItemKnowledge.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FPrivateItemKnowledge {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    int32 ContainerID;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TArray<FItemPersistentData> PrivateItems;
    
    FPrivateItemKnowledge();
};
