#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIAIWorldEventBase.generated.h"

class ATIAIWorldSpawner;
class ATICharacterBase;

UCLASS()
class THEISLE_API ATIAIWorldEventBase : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere)
    float EventChance;
    
    UPROPERTY(EditAnywhere)
    int32 MaxOccurrences;
    
    UPROPERTY(EditAnywhere)
    float MaxEventRunTime;
    
    UPROPERTY(EditAnywhere)
    float MinDistance;
    
    UPROPERTY(BlueprintReadWrite, ReplicatedUsing=OnRep_Target)
    ATICharacterBase* Target;
    
    UPROPERTY(EditAnywhere)
    FName EventName;
    
    UPROPERTY()
    ATIAIWorldSpawner* WorldSpawner;
    
    UPROPERTY(EditAnywhere)
    bool bIgnoreEventLimit;
    
    ATIAIWorldEventBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintImplementableEvent)
    void StartingEvent();
    
    UFUNCTION(BlueprintCallable)
    virtual void StartEvent();
    
    UFUNCTION(BlueprintCallable)
    void SetTarget(ATICharacterBase* NewTarget);
    
    UFUNCTION()
    virtual void OnRep_Target();
    
    UFUNCTION(BlueprintImplementableEvent)
    void HitByCharacter(ATICharacterBase* Character);
    
    UFUNCTION()
    virtual void EndEvent();
    
};
