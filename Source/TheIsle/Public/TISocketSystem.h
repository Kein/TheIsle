#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TISocketSystem.generated.h"

class ATIGameSession;
class ATIGameStateBase;
class ATISurvivalGameMode;

UCLASS()
class THEISLE_API ATISocketSystem : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY()
    ATISurvivalGameMode* TIGameMode;
    
    UPROPERTY()
    ATIGameStateBase* TIGameState;
    
    UPROPERTY()
    ATIGameSession* TIGameSession;
    
    ATISocketSystem(const FObjectInitializer& ObjectInitializer);

};
