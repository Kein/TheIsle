#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "TIDeinosuchus.generated.h"

class UParticleSystem;
class USceneComponent;
class USoundBase;

UCLASS()
class THEISLE_API ATIDeinosuchus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* LungeDragLocation;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    UParticleSystem* FullRangeParticleSystem;
    
    UPROPERTY(EditDefaultsOnly)
    FName FullRangeEffectSocketName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundBase* FullRangeSound;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RippleEffectRadius;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    UParticleSystem* RippleParticles;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MovingOffsetZ;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float MovingOffsetInterpSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CurrentMovingOffsetZ;
    
public:
    ATIDeinosuchus(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void PerformFullRangeSenseEffectServer(const float WaterSurfaceZ);
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable, WithValidation)
    void PerformFullRangeSenseEffectMulticast(const float WaterSurfaceZ);
    
};
