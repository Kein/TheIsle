#pragma once
#include "CoreMinimal.h"
#include "FoliageInstancedStaticMeshComponent.h"
#include "Engine/HitResult.h"
#include "TIRazorbarkFoliageComponent.generated.h"

class AActor;
class UPrimitiveComponent;

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIRazorbarkFoliageComponent : public UFoliageInstancedStaticMeshComponent {
    GENERATED_BODY()
public:
    UTIRazorbarkFoliageComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnRazorbarkEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnRazorbarkBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
