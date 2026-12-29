#pragma once
#include "CoreMinimal.h"
#include "TIDinosaurBase.h"
#include "Templates/SubclassOf.h"
#include "TIBeipiaosaurus.generated.h"

class AActor;

UCLASS()
class THEISLE_API ATIBeipiaosaurus : public ATIDinosaurBase {
    GENERATED_BODY()
public:
    UPROPERTY(VisibleAnywhere)
    int32 ClawAttackIndex;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<AActor> ForagingSpotClass;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotMinRange;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotMaxRange;
    
    UPROPERTY(EditDefaultsOnly)
    float ForagingSpotSpawnRate;
    
    UPROPERTY(VisibleAnywhere)
    float ForagingSpotSpawnTime;
    
    UPROPERTY(VisibleAnywhere)
    AActor* ForagingSpot;
    
public:
    ATIBeipiaosaurus(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    TSubclassOf<AActor> GetForagingSpotClass();
    
    UFUNCTION(BlueprintCallable)
    void DestroyForagingSpot();
    
};
