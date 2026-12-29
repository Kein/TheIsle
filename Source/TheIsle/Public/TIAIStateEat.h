#pragma once
#include "CoreMinimal.h"
#include "TIAIStateBase.h"
#include "TIAIStateEat.generated.h"

class AActor;
class UAnimMontage;

UCLASS()
class THEISLE_API UTIAIStateEat : public UTIAIStateBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditAnywhere)
    float EatingDurationSeconds;
    
    UPROPERTY(EditAnywhere)
    float FoodTickIntervalSeconds;
    
    UPROPERTY(EditAnywhere)
    bool bConsumeAtBiteRate;
    
    UPROPERTY(EditAnywhere)
    float BiteIntervalSeconds;
    
    UPROPERTY(EditAnywhere)
    float BiteSizeMultiplier;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    bool bIsEatingCorpse;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    float EatingStartTime;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    float LastCorpseFoodTickTime;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    float InitialCorpseFoodValue;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    TWeakObjectPtr<AActor> CorpseBeingConsumed;
    
    UPROPERTY(BlueprintReadOnly, Transient, VisibleAnywhere)
    TWeakObjectPtr<AActor> LastConsumedCorpse;
    
    UPROPERTY(EditAnywhere)
    bool bUseSpeciesEatMontage;
    
    UPROPERTY(EditAnywhere)
    float EatMontageRandomStart;
    
    UPROPERTY(EditAnywhere)
    bool bFeedAtTheBody;
    
    UPROPERTY(EditAnywhere)
    float MouthReach;
    
    UPROPERTY(EditAnywhere)
    float BodyRadiusShare;
    
    UPROPERTY(EditAnywhere)
    float MinBodyRadius;
    
    UPROPERTY(EditAnywhere)
    float FeedingTurnRate;
    
    UPROPERTY(EditAnywhere)
    float ApproachRetrySeconds;
    
    UPROPERTY(Transient)
    FVector ApproachRequestLocation;
    
    UPROPERTY(Transient)
    bool bApproachRefused;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimMontage> ActiveEatMontage;
    
    UPROPERTY(Transient)
    float NextEatMontageTime;
    
public:
    UTIAIStateEat();

};
