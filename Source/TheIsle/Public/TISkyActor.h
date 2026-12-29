#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TISkyActor.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDayTimeEvent);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnNightTimeEvent);

UCLASS()
class THEISLE_API ATISkyActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, Replicated)
    float TimeOfDayIsle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, Replicated)
    float DayLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, Replicated)
    float NightLength;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere, ReplicatedUsing=OnRep_DayCyclePaused)
    bool bIsDayCyclePaused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated)
    int32 SunsetEventState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float LightsUpdateDegreeThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float CustomFogDensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FLinearColor CustomFogColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bEnableCustomFogDensity;
    
    UPROPERTY(BlueprintAssignable)
    FOnDayTimeEvent OnDayTime;
    
    UPROPERTY(BlueprintAssignable)
    FOnNightTimeEvent OnNightTime;
    
    ATISkyActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UnpauseDayCycle();
    
    UFUNCTION(BlueprintCallable)
    void SetDayCyclePaused(bool bPaused);
    
    UFUNCTION(BlueprintCallable)
    void PauseDayCycle();
    
protected:
    UFUNCTION()
    void OnRep_DayCyclePaused();
    
public:
    UFUNCTION(BlueprintPure)
    bool IsNightTime();
    
    UFUNCTION(BlueprintPure)
    bool IsDayCyclePaused() const;
    
    UFUNCTION(BlueprintImplementableEvent)
    void CheckCustomFogCondition();
    
};
