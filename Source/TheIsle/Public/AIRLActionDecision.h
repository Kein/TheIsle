#pragma once
#include "CoreMinimal.h"
#include "ERLLocomotionCommand.h"
#include "ERLAbilityCommand.h"
#include "AIRLActionDecision.generated.h"

USTRUCT(BlueprintType)
struct THEISLE_API FAIRLActionDecision {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    ERLLocomotionCommand MoveCommand;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    ERLAbilityCommand AbilityCommand;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 AbilityIndex;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName ActionKey;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float UtilityScore;
    
    FAIRLActionDecision();
};
