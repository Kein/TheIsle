#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIPoolActorInterface.generated.h"

UINTERFACE(Blueprintable)
class UTIPoolActorInterface : public UInterface {
    GENERATED_BODY()
};

class ITIPoolActorInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPooledActorDeactivate();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPooledActorActivate();
    
};
