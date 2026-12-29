#pragma once
#include "CoreMinimal.h"
#include "TIAIWorldEventBase.h"
#include "TIAIWorldEventPteroHarass.generated.h"

class AActor;

UCLASS()
class THEISLE_API ATIAIWorldEventPteroHarass : public ATIAIWorldEventBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float SunkDepth;
    
public:
    ATIAIWorldEventPteroHarass(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintPure)
    bool HasSunkUnderWater(const AActor* Piece) const;
    
    UFUNCTION(BlueprintImplementableEvent)
    void ClientHasTarget();
    
};
