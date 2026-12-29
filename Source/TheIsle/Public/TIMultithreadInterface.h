#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIMultithreadInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UTIMultithreadInterface : public UInterface {
    GENERATED_BODY()
};

class ITIMultithreadInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintImplementableEvent)
    void MultithreadedFunctionExecute();
    
};
