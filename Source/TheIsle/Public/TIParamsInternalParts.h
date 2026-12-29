#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "TIParamsInternalParts.generated.h"

UINTERFACE(Blueprintable)
class UTIParamsInternalParts : public UInterface {
    GENERATED_BODY()
};

class ITIParamsInternalParts : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    uint8 GetPartID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetPartDistanceMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetPartDamageMultiplier() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetInternalPartHitTrackerTime() const;
    
};
