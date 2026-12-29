#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "TIVRCleanPawn.generated.h"

class UCameraComponent;
class UFloatingPawnMovement;
class USceneComponent;

UCLASS()
class THEISLE_API ATIVRCleanPawn : public APawn {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> SceneRoot;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> VROrigin;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UCameraComponent> VRCamera;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UFloatingPawnMovement> MovementComponent;
    
public:
    ATIVRCleanPawn(const FObjectInitializer& ObjectInitializer);

};
