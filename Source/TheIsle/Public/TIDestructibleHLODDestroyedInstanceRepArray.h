#pragma once
#include "CoreMinimal.h"
#include "Net/Serialization/FastArraySerializer.h"
#include "TIDestructibleHLODDestroyedInstanceRepItem.h"
#include "TIDestructibleHLODDestroyedInstanceRepArray.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct THEISLE_API FTIDestructibleHLODDestroyedInstanceRepArray : public FFastArraySerializer {
    GENERATED_BODY()
public:
    UPROPERTY()
    TArray<FTIDestructibleHLODDestroyedInstanceRepItem> Items;
    
    UPROPERTY(NotReplicated)
    TWeakObjectPtr<AActor> OwnerActor;
    
    FTIDestructibleHLODDestroyedInstanceRepArray();
};
