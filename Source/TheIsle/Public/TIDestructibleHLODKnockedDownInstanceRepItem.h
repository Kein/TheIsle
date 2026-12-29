#pragma once
#include "CoreMinimal.h"
#include "Net/Serialization/FastArraySerializer.h"
#include "Engine/NetSerialization.h"
#include "TIDestructibleHLODKnockedDownInstanceRepItem.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FTIDestructibleHLODKnockedDownInstanceRepItem : public FFastArraySerializerItem {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName StaticMeshPath;
    
    UPROPERTY()
    FVector_NetQuantize WorldLocation;
    
    UPROPERTY()
    FVector_NetQuantizeNormal FallDirection;
    
    UPROPERTY()
    float KnockdownTimeSeconds;
    
    FTIDestructibleHLODKnockedDownInstanceRepItem();
};
