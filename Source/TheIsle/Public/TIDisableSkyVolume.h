#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TIDisableSkyVolume.generated.h"

class ATISkyActor;
class UBoxComponent;
class UDirectionalLightComponent;
class UPrimitiveComponent;
class USceneComponent;
class USkyLightComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATIDisableSkyVolume : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> SceneRootComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> Box;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> Sphere;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USkyLightComponent> SkyLight;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UDirectionalLightComponent> DirectionalLight;
    
    UPROPERTY(EditAnywhere)
    ATISkyActor* SkyActorRef;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bToggleBox;
    
public:
    ATIDisableSkyVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void OnEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
