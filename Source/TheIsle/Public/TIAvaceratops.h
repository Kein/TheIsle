#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIAvaceratops.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATIAvaceratops : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
    ATIAvaceratops(const FObjectInitializer& ObjectInitializer);

};
