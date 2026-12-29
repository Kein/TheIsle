#pragma once
#include "CoreMinimal.h"
#include "TIAIScavengerController.h"
#include "TIAIFlyingScavengerController.generated.h"

UCLASS()
class THEISLE_API ATIAIFlyingScavengerController : public ATIAIScavengerController {
    GENERATED_BODY()
public:
    ATIAIFlyingScavengerController(const FObjectInitializer& ObjectInitializer);

};
