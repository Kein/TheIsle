#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIPachycephalosaurus.generated.h"

UCLASS()
class THEISLE_API ATIPachycephalosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RamOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float RamOffsetInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CurrentRamOffsetZ;
    
public:
    ATIPachycephalosaurus(const FObjectInitializer& ObjectInitializer);

};
