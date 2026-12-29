#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TIClientDirectionalDataLayerTrigger.generated.h"

class UArrowComponent;
class UBoxComponent;
class UDataLayerAsset;
class UPrimitiveComponent;
class USceneComponent;

UCLASS()
class THEISLE_API ATIClientDirectionalDataLayerTrigger : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> DefaultSceneRoot;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> TriggerVolume;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UArrowComponent> DirectionArrow;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UDataLayerAsset> ArrowDirectionDataLayer;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UDataLayerAsset> OppositeDirectionDataLayer;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bApplyRecursively;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DirectionPlaneTolerance;
    
    ATIClientDirectionalDataLayerTrigger(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnTriggerVolumeEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnTriggerVolumeBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
