#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "TIGameplayAbilityForage.generated.h"

class AActor;
class ATIDinosaurBase;
class ATIGallimimus;
class ATIOviraptor;
class UAbilityTask_WaitInputRelease;

UCLASS()
class THEISLE_API UTIGameplayAbilityForage : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float SpawnChance;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSoftClassPtr<ATIDinosaurBase>> AIClassPlains;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<ATIDinosaurBase> AIClassWater;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftClassPtr<ATIDinosaurBase> AIClassOcean;
    
    UPROPERTY(EditDefaultsOnly)
    bool bSpawnWaterAI;
    
    UPROPERTY(EditDefaultsOnly)
    bool bSpawnOceanAI;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
    UPROPERTY(VisibleAnywhere)
    ATIGallimimus* Gallimimus;
    
    UPROPERTY(VisibleAnywhere)
    ATIOviraptor* Oviraptor;
    
    UPROPERTY(VisibleAnywhere)
    AActor* ForagingSpot;
    
    UPROPERTY(VisibleAnywhere)
    TSoftClassPtr<ATIDinosaurBase> AIClassToSpawn;
    
public:
    UTIGameplayAbilityForage();

protected:
    UFUNCTION()
    void SpawnAI();
    
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION()
    void OnAnimationCompleted();
    
};
