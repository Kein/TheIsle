#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TIGameplayBytePayload.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIGameplayBytePayload : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(ExposeOnSpawn=true))
    TArray<uint8> CustomData;
    
    UTIGameplayBytePayload();

};
