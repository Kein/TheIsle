#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIOmniraptor.generated.h"

UCLASS()
class THEISLE_API ATIAIOmniraptor : public ATIAIBaseController {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float FoodCarryChance;
    
public:
    ATIAIOmniraptor(const FObjectInitializer& ObjectInitializer);

};
