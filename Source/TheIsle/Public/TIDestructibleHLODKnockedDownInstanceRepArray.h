#pragma once
#include "CoreMinimal.h"
#include "Net/Serialization/FastArraySerializer.h"
#include "TIDestructibleHLODKnockedDownInstanceRepItem.h"
#include "TIDestructibleHLODKnockedDownInstanceRepArray.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct THEISLE_API FTIDestructibleHLODKnockedDownInstanceRepArray : public FFastArraySerializer {
    GENERATED_BODY()
public:
    UPROPERTY()
    TArray<FTIDestructibleHLODKnockedDownInstanceRepItem> Items;
    
    UPROPERTY(NotReplicated)
    TWeakObjectPtr<AActor> OwnerActor;
    
    FTIDestructibleHLODKnockedDownInstanceRepArray();
};
