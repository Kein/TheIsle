#pragma once
#include "CoreMinimal.h"
#include "TIAIWorldEventBase.h"
#include "Templates/SubclassOf.h"
#include "TIAIWorldEventPteranodonFlyby.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATIAIWorldEventPteranodonFlyby : public ATIAIWorldEventBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Transient)
    TArray<TSubclassOf<ATICharacterBase>> PendingClasses;
    
    UPROPERTY(EditAnywhere)
    TArray<TSubclassOf<ATICharacterBase>> Classes;
    
public:
    ATIAIWorldEventPteranodonFlyby(const FObjectInitializer& ObjectInitializer);

};
