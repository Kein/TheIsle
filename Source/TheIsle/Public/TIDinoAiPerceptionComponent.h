#pragma once
#include "CoreMinimal.h"
#include "Perception/AIPerceptionComponent.h"
#include "TIDinoAiPerceptionComponent.generated.h"

UCLASS(ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIDinoAiPerceptionComponent : public UAIPerceptionComponent {
    GENERATED_BODY()
public:
    UTIDinoAiPerceptionComponent(const FObjectInitializer& ObjectInitializer);

};
