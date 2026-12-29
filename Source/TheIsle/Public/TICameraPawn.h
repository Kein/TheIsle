#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "TICameraPawn.generated.h"

class USceneComponent;

UCLASS(Abstract, NotPlaceable)
class THEISLE_API ATICameraPawn : public APawn {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USceneComponent* SceneRoot;
    
public:
    ATICameraPawn(const FObjectInitializer& ObjectInitializer);

};
