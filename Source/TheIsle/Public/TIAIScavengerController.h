#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAIScavengerController.generated.h"

class ATICharacterBase;

UCLASS()
class THEISLE_API ATIAIScavengerController : public ATIAIBaseController {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    float SmallTargetWeightThreshold;
    
    UPROPERTY(EditDefaultsOnly)
    float HarassDetectionRadius;
    
    UPROPERTY(EditDefaultsOnly)
    float HarassMaintainDistanceMin;
    
    UPROPERTY(EditDefaultsOnly)
    float HarassMaintainDistanceMax;
    
    UPROPERTY(EditDefaultsOnly)
    float RetreatDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float RetreatDespawnDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float HarassEvaluationInterval;
    
    UPROPERTY(EditDefaultsOnly)
    float HarassRepositionInterval;
    
    UPROPERTY(EditDefaultsOnly)
    float CorpsePlayerAvoidDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float CorpseSafetyRecheckInterval;
    
    UPROPERTY(EditDefaultsOnly)
    float CarcassFleeDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float CarcassFleeChargeDistance;
    
    UPROPERTY(EditDefaultsOnly)
    float CarcassFleeChargeSpeed;
    
    UPROPERTY(EditDefaultsOnly)
    float CarcassHoldMargin;
    
    UPROPERTY(EditDefaultsOnly)
    float NoNearbyPlayerDespawnDelay;
    
    UPROPERTY(EditDefaultsOnly)
    float CorpseGoneDespawnDelay;
    
    UPROPERTY()
    TWeakObjectPtr<ATICharacterBase> CorpseTarget;
    
    UPROPERTY()
    TWeakObjectPtr<ATICharacterBase> HarassTarget;
    
    UPROPERTY()
    bool bHarassTargetIsSmall;
    
    UPROPERTY()
    bool bHasFeasted;
    
    UPROPERTY()
    bool bRetreating;
    
    UPROPERTY()
    FVector RetreatLocation;
    
    UPROPERTY()
    TWeakObjectPtr<ATICharacterBase> CachedCorpseSafetyTarget;
    
public:
    ATIAIScavengerController(const FObjectInitializer& ObjectInitializer);

};
