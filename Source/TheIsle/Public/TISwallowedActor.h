#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/TimelineComponent.h"
#include "TISwallowedActor.generated.h"

class ATICharacterBase;
class UCurveFloat;
class UTimelineComponent;

UCLASS()
class THEISLE_API ATISwallowedActor : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly)
    ATICharacterBase* InstigatorActor;
    
    UPROPERTY(Instanced)
    UTimelineComponent* Timeline;
    
    UPROPERTY()
    UCurveFloat* FloatCurveForCorpse;
    
    UPROPERTY()
    UCurveFloat* FloatCurveForGore;
    
    UPROPERTY()
    float Alpha;
    
    UPROPERTY()
    TEnumAsByte<ETimelineDirection::Type> TimelineDirection;
    
public:
    ATISwallowedActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void TimeLineUpdate(float Val);
    
    UFUNCTION()
    void TimelineFinishedCallback();
    
    UFUNCTION()
    void TimelineCallback(float Val);
    
    UFUNCTION()
    void SecondDelayGore();
    
    UFUNCTION()
    void SecondDelayCorpse();
    
public:
    UFUNCTION()
    void MainExecute();
    
    UFUNCTION(BlueprintImplementableEvent)
    void GalliMainExecute();
    
protected:
    UFUNCTION()
    void FirstDelayGore();
    
    UFUNCTION()
    void FirstDelayCorpse();
    
    UFUNCTION()
    void AttachToHands();
    
};
