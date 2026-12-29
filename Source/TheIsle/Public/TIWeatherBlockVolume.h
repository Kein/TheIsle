#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TIWeatherBlockVolume.generated.h"

class UBoxComponent;
class UPrimitiveComponent;
class USceneComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATIWeatherBlockVolume : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> SceneRootComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> Box;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> Sphere;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bToggleBox;
    
public:
    ATIWeatherBlockVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
