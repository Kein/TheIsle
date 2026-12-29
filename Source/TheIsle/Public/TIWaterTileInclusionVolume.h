#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIWaterTileInclusionVolume.generated.h"

class UBoxComponent;

UCLASS()
class THEISLE_API ATIWaterTileInclusionVolume : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere)
    bool bEnabled;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> InclusionBox;
    
    ATIWaterTileInclusionVolume(const FObjectInitializer& ObjectInitializer);

};
