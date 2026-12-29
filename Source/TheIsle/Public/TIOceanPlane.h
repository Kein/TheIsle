#pragma once
#include "CoreMinimal.h"
#include "TIWater.h"
#include "TIOceanPlane.generated.h"

class ATICharacterBase;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIOceanPlane : public ATIWater {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UStaticMeshComponent* OceanPlane;
    
    UPROPERTY()
    ATICharacterBase* CharOwner;
    
    ATIOceanPlane(const FObjectInitializer& ObjectInitializer);

};
