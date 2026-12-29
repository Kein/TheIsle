#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "TIMultithreadLibrary.generated.h"

class UObject;

UCLASS(BlueprintType)
class THEISLE_API UTIMultithreadLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTIMultithreadLibrary();

    UFUNCTION(BlueprintCallable)
    static void CallMultithreadedFunctionExecute(UObject* Object);
    
};
