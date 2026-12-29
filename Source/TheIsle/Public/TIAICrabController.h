#pragma once
#include "CoreMinimal.h"
#include "TIAIAnimalController.h"
#include "TIAICrabController.generated.h"

UCLASS()
class THEISLE_API ATIAICrabController : public ATIAIAnimalController {
    GENERATED_BODY()
public:
    ATIAICrabController(const FObjectInitializer& ObjectInitializer);

};
