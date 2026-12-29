#pragma once
#include "CoreMinimal.h"
#include "Net/Serialization/FastArraySerializer.h"
#include "Engine/NetSerialization.h"
#include "TIDestructibleHLODDestroyedInstanceRepItem.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIDestructibleHLODDestroyedInstanceRepItem : public FFastArraySerializerItem {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName StaticMeshPath;
    
    UPROPERTY()
    FVector_NetQuantize WorldLocation;
    
    FTIDestructibleHLODDestroyedInstanceRepItem();
};
