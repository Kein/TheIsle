#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "AimingFunctionLibrary.generated.h"

UCLASS(BlueprintType)
class UAimingFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAimingFunctionLibrary();

    UFUNCTION(BlueprintPure)
    static float GetShortestRotationDelta(float Previous, float New, float RolloverMin, float RolloverMax);
    
};
