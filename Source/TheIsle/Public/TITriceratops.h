#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TITriceratops.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATITriceratops : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
    ATITriceratops(const FObjectInitializer& ObjectInitializer);

};
