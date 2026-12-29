#pragma once
#include "CoreMinimal.h"
#include "Engine/NetSerialization.h"
#include "PlantsInfo.generated.h"

USTRUCT(BlueprintType)
struct FPlantsInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector_NetQuantize Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString ActorDisplayName;
    
    THEISLE_API FPlantsInfo();
};
