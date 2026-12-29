#pragma once
#include "CoreMinimal.h"
#include "TIGameStateBase.h"
#include "TISurvivalGameState.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATISurvivalGameState : public ATIGameStateBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    TSet<ATICharacterBase*> AllAIBaseActors;
    
    ATISurvivalGameState(const FObjectInitializer& ObjectInitializer);

};
