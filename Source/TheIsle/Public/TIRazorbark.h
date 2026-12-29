#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TIRazorbark.generated.h"

class UPrimitiveComponent;
class USceneComponent;

UCLASS()
class THEISLE_API ATIRazorbark : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(Instanced)
    TObjectPtr<USceneComponent> DefaultSceneRoot;
    
    ATIRazorbark(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnRazorbarkVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnRazorbarkVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
