#pragma once
#include "CoreMinimal.h"
#include "TIServerProjectileHitRequest.generated.h"

class ATICharacterBase;

USTRUCT(BlueprintType)
struct FTIServerProjectileHitRequest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    ATICharacterBase* Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    uint8 ProjectileID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<uint8> PartHits;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float ImpactTime;
    
    UPROPERTY(NotReplicated)
    float QueueTime;
    
    THEISLE_API FTIServerProjectileHitRequest();
};
