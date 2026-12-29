#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/TimerHandle.h"
#include "TIHeatmapDataCollector.generated.h"

class ATIGameModeBase;

UCLASS()
class THEISLE_API ATIHeatmapDataCollector : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float CollectionRate;
    
    UPROPERTY(BlueprintReadOnly)
    ATIGameModeBase* GameMode;
    
    UPROPERTY(BlueprintReadWrite)
    FTimerHandle HeatmapHandle;
    
public:
    ATIHeatmapDataCollector(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void SendNewHeatmapData(const FString& ContentJsonString);
    
    UFUNCTION(BlueprintCallable)
    void CollectHeatmapData();
    
};
