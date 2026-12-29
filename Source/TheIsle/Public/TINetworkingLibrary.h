#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "TINetworkingLibrary.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTINetworkingLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTINetworkingLibrary();

    UFUNCTION(BlueprintCallable)
    static bool SetCustomPort(int32 Port);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetQueryPort();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetPort();
    
    UFUNCTION(BlueprintCallable)
    static FString GetHostData();
    
};
