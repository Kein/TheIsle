#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAIChickenController.generated.h"

UCLASS()
class THEISLE_API ATIAIChickenController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
    ATIAIChickenController(const FObjectInitializer& ObjectInitializer);

};
