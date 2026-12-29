#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TIPayloadTransferObject.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIPayloadTransferObject : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint8> Payload;
    
public:
    UTIPayloadTransferObject();

};
