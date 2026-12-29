#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TISavableObjectInterface.generated.h"

UINTERFACE(Blueprintable)
class UTISavableObjectInterface : public UInterface {
    GENERATED_BODY()
};

class ITISavableObjectInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnActorLoaded();
    
};
