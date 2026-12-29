#pragma once
#include "CoreMinimal.h"
#include "TIPowerSwingDinosaur.h"
#include "TIStegosaurus.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATIStegosaurus : public ATIPowerSwingDinosaur {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
    ATIStegosaurus(const FObjectInitializer& ObjectInitializer);

};
