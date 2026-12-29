#pragma once
#include "CoreMinimal.h"
#include "AbilitiesTimeData.generated.h"

USTRUCT(BlueprintType)
struct FAbilitiesTimeData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EatingLoopTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DrinkLoopTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EatRemoveStartTagTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SleepStartedEventTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WakeUpEventTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WallowEndEventTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WallowRemoveStartTagTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float WallowInsertInterruptBlockTagTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SwallowStartTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LayEggStartTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LayEggTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LayEggEndTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float EggBreakTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float HatchEndTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float HatchStandEndTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BegEnterTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BegConsume;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BegEndTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ThrowCorpseTime;
    
    THEISLE_API FAbilitiesTimeData();
};
