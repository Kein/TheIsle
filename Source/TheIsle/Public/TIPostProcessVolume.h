#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIPostProcessVolume.generated.h"

class APlayerCameraManager;
class ATISkyActor;
class UBoxComponent;
class UPostProcessComponent;
class USceneComponent;
class USphereComponent;

UCLASS(Abstract)
class THEISLE_API ATIPostProcessVolume : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> SceneRootComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> BoxComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<USphereComponent> SphereComponent;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TObjectPtr<UPostProcessComponent> PostProcessComponent;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bShouldIncreaseFog;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bBoxShape;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float FogDensity;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FLinearColor FogColor;
    
protected:
    UPROPERTY()
    TObjectPtr<ATISkyActor> SkyActor;
    
    UPROPERTY()
    TObjectPtr<APlayerCameraManager> PlayerCameraManager;
    
public:
    ATIPostProcessVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    float GetBlendRadiusAlphaValue(bool& bCloseEnough);
    
};
