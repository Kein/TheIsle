#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EMoveSpeedGait.h"
#include "TIAIContext.h"
#include "EObjective.h"
#include "TIAIStateBase.generated.h"

class AActor;
class ATICharacterBase;
class ATIWater;

UCLASS(Abstract, BlueprintType)
class UTIAIStateBase : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(Transient)
    TWeakObjectPtr<ATICharacterBase> CachedPawn;
    
    UPROPERTY(Transient)
    TWeakObjectPtr<ATICharacterBase> CachedTargetPawn;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float TimeEntered;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float TimeExited;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float AccumulatedTime;
    
    UPROPERTY(EditAnywhere)
    float SprintEnterDistance;
    
    UPROPERTY(EditAnywhere)
    float SprintExitDistance;
    
    UPROPERTY(EditAnywhere)
    float WalkEnterDistance;
    
    UPROPERTY(EditAnywhere)
    float WalkExitDistance;
    
    UPROPERTY(EditAnywhere)
    float MinStaminaToSprint;
    
    UPROPERTY(BlueprintReadOnly, Transient)
    EMoveSpeedGait CurrentGait;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bVisitedCorpse;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bVisitedWater;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FVector TargetLocation;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float ObjectiveAcceptanceRadius;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float ObjectiveEdgeBackoff;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastCorpseQueryTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float CorpseRequeryInterval;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float LastRepathTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float RepathInterval;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TWeakObjectPtr<ATIWater> Water;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    TWeakObjectPtr<AActor> Corpse;
    
public:
    UTIAIStateBase();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateGaitByDistance(float Distance, const FTIAIContext& Ctx);
    
    UFUNCTION()
    void SetObjective(EObjective Obj, const FTIAIContext& Ctx);
    
    UFUNCTION()
    void MaybeRequeryCorpse(const FTIAIContext& Ctx, float Now);
    
    UFUNCTION()
    bool HasReached(const FVector& SelfLoc, const FVector& Dest, float RadiusSq) const;
    
public:
    UFUNCTION(BlueprintPure)
    float GetTimeSinceExit(float CurrentTime) const;
    
    UFUNCTION(BlueprintPure)
    float GetTimeInState(float CurrentTime) const;
    
    UFUNCTION(BlueprintPure)
    ATICharacterBase* FindNearestWithinDistance(const FTIAIContext& Ctx, const float Distance) const;
    
protected:
    UFUNCTION()
    bool FindNearestWaterEdge(const FTIAIContext& Ctx, AActor* WaterActor, FVector& OutEdge) const;
    
public:
    UFUNCTION(BlueprintPure)
    ATIWater* FindNearestWater(const FTIAIContext& Ctx) const;
    
    UFUNCTION(BlueprintPure)
    AActor* FindNearestCorpse(const FTIAIContext& Ctx) const;
    
protected:
    UFUNCTION()
    bool ComputeDestinationFor(EObjective Obj, const FTIAIContext& Ctx, FVector& Out);
    
    UFUNCTION()
    void ChooseObjectivesOnEnter(const FTIAIContext& Ctx);
    
};
