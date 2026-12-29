#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAISeaturtleController.generated.h"

UCLASS()
class THEISLE_API ATIAISeaturtleController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
    ATIAISeaturtleController(const FObjectInitializer& ObjectInitializer);

};
