#pragma once
#include "CoreMinimal.h"
#include "TIAIWorldEventWater.h"
#include "Templates/SubclassOf.h"
#include "TIAIWorldEventWaterDrinker.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATIAIWorldEventWaterDrinker : public ATIAIWorldEventWater {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    TArray<TSubclassOf<ATICharacterBase>> Classes;
    
public:
    ATIAIWorldEventWaterDrinker(const FObjectInitializer& ObjectInitializer);

};
