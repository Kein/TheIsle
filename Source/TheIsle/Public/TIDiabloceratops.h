#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIDiabloceratops.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATIDiabloceratops : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
    ATIDiabloceratops(const FObjectInitializer& ObjectInitializer);

};
