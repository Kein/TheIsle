#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ByteSerializationLibrary.generated.h"

UCLASS(BlueprintType)
class UByteSerializationLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UByteSerializationLibrary();

    UFUNCTION(BlueprintPure)
    static bool StructToBytes(const int32& InStruct, TArray<uint8>& Bytes);
    
    UFUNCTION(BlueprintPure)
    static bool BytesToStruct(const TArray<uint8>& Bytes, int32& OutStruct);
    
};
