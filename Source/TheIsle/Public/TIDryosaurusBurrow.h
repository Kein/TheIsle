#pragma once
#include "CoreMinimal.h"
#include "TIBaseBurrow.h"
#include "TIDryosaurusBurrow.generated.h"

class ATIDryosaurus;

UCLASS()
class THEISLE_API ATIDryosaurusBurrow : public ATIBaseBurrow {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Transient)
    TArray<TObjectPtr<ATIDryosaurus>> Residents;
    
public:
    ATIDryosaurusBurrow(const FObjectInitializer& ObjectInitializer);

};
