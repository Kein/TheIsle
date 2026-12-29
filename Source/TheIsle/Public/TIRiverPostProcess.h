#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "TIRiverPostProcess.generated.h"

class ATICharacterBase;
class ATIReplayPlayerController;
class UAudioComponent;
class UBoxComponent;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UPostProcessComponent;
class UPrimitiveComponent;

UCLASS()
class THEISLE_API ATIRiverPostProcess : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TObjectPtr<UMaterialInterface> ScreenMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TObjectPtr<UMaterialInstanceDynamic> ScreenMaterialIntance;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector CameraLocation;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector NormalPointFromTrace;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    FVector HitPointTrace;
    
protected:
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UBoxComponent> RiverPostProcessShape;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UPostProcessComponent> RiverPostProcess;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UAudioComponent> UnderwaterAmbienceSound;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UBoxComponent> CameraBox;
    
    UPROPERTY(Transient)
    TObjectPtr<ATICharacterBase> LocalPlayerRef;
    
    UPROPERTY(Transient)
    TObjectPtr<ATIReplayPlayerController> ReplayControllerRef;
    
public:
    ATIRiverPostProcess(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnCameraBoxEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION()
    void OnCameraBoxBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    
};
