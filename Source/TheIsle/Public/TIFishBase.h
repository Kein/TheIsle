#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Templates/SubclassOf.h"
#include "TIFishBase.generated.h"

class ATIWater;
class UAnimMontage;
class UGameplayEffect;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIFishBase : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    ATIWater* Waterbody;
    
    UPROPERTY(BlueprintReadOnly)
    FVector WaterSurface;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, Instanced)
    UStaticMeshComponent* PhysicsSurfacePlane;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> DamageEffect;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UAnimMontage* SwallowMontage;
    
    ATIFishBase(const FObjectInitializer& ObjectInitializer);

};
