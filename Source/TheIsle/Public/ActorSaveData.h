#pragma once
#include "CoreMinimal.h"
#include "ActorSaveData.generated.h"

USTRUCT(BlueprintType)
struct FActorSaveData {
    GENERATED_BODY()
public:
    UPROPERTY()
    FName ActorName;
    
    UPROPERTY()
    FTransform Transform;
    
    UPROPERTY()
    TArray<uint8> ByteData;
    
    THEISLE_API FActorSaveData();
};
