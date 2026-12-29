#pragma once
#include "CoreMinimal.h"
#include "Engine/NetSerialization.h"
#include "AIPrivatePawnInfo.generated.h"

USTRUCT(BlueprintType)
struct FAIPrivatePawnInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FVector_NetQuantize Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName ActorDisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsAlive;
    
    THEISLE_API FAIPrivatePawnInfo();
};
