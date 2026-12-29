#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIDeathCameraActor.generated.h"

class UCameraComponent;

UCLASS(Transient)
class THEISLE_API ATIDeathCameraActor : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(Instanced, VisibleAnywhere)
    TObjectPtr<UCameraComponent> CameraComponent;
    
public:
    ATIDeathCameraActor(const FObjectInitializer& ObjectInitializer);

};
