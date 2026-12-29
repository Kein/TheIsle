#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIGrassPainter.generated.h"

class UCanvas;
class UCanvasRenderTarget2D;
class UMaterialInstanceDynamic;

UCLASS()
class THEISLE_API ATIGrassPainter : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    UMaterialInstanceDynamic* GrassPaintMaterialInstance;
    
    UPROPERTY()
    FVector2D GrassPaintPreviousLocation;
    
    UPROPERTY()
    UCanvas* GrassPaintCanvas;
    
    UPROPERTY(EditAnywhere)
    UCanvasRenderTarget2D* SharedGrassPaintDynamicRenderTarget;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bHasGrassInteractionEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float GrassPaintRenderTargetSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MinGrassPaintDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float MaxGrassPaintDistance;
    
    ATIGrassPainter(const FObjectInitializer& ObjectInitializer);

};
