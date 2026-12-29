#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TICompsognathus.generated.h"

UCLASS()
class THEISLE_API ATICompsognathus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly)
    float ScavengerDestroyTime;
    
public:
    ATICompsognathus(const FObjectInitializer& ObjectInitializer);

};
