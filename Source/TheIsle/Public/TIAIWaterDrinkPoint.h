#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIAIWaterDrinkPoint.generated.h"

UCLASS()
class THEISLE_API ATIAIWaterDrinkPoint : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FVector> DrinkPointOffsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float PointUseRadius;
    
    ATIAIWaterDrinkPoint(const FObjectInitializer& ObjectInitializer);

};
