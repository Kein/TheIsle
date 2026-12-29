#pragma once
#include "CoreMinimal.h"
#include "TINest.h"
#include "Engine/TimerHandle.h"
#include "Templates/SubclassOf.h"
#include "TIDebrisNest.generated.h"

class ATIDebrisBase;
class ATIDinosaurBase;

UCLASS()
class THEISLE_API ATIDebrisNest : public ATINest {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    uint8 StagesPerMorph;
    
    UPROPERTY(EditDefaultsOnly)
    uint8 DebrisSpawnRate;
    
    UPROPERTY(VisibleAnywhere)
    uint8 MaleDebrisSpawnCountdown;
    
    UPROPERTY(VisibleAnywhere)
    uint8 FemaleDebrisSpawnCountdown;
    
    UPROPERTY(EditDefaultsOnly)
    float DebrisMinRange;
    
    UPROPERTY(EditDefaultsOnly)
    float DebrisMaxRange;
    
    UPROPERTY(VisibleAnywhere)
    ATIDebrisBase* MaleDebris;
    
    UPROPERTY(VisibleAnywhere)
    ATIDebrisBase* FemaleDebris;
    
    UPROPERTY(VisibleAnywhere)
    FTimerHandle DebrisSpawnHandle;
    
    UPROPERTY(VisibleAnywhere)
    bool bUpdatedMorphs;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<ATIDebrisBase>> DebrisClasses;
    
public:
    ATIDebrisNest(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateDebris();
    
    UFUNCTION(BlueprintCallable)
    ATIDebrisBase* SpawnDebris(ATIDinosaurBase* Dinosaur);
    
public:
    UFUNCTION(BlueprintCallable)
    void IncreaseStage();
    
};
