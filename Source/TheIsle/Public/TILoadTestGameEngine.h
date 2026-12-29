#pragma once
#include "CoreMinimal.h"
#include "Engine/GameEngine.h"
#include "TILoadTestGameEngine.generated.h"

UCLASS(NonTransient)
class THEISLE_API UTILoadTestGameEngine : public UGameEngine {
    GENERATED_BODY()
public:
    UTILoadTestGameEngine();

};
