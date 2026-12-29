#pragma once
#include "CoreMinimal.h"
#include "TINest.h"
#include "TIMoundNest.generated.h"

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FBuildFinishedDelegate);

UCLASS()
class THEISLE_API ATIMoundNest : public ATINest {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FBuildFinishedDelegate OnBuildFinished;
    
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_BuildSpeed)
    float BuildSpeed;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    uint8 BuilderCount;
    
    UPROPERTY(VisibleAnywhere)
    bool bUpdatedMorphs;
    
public:
    ATIMoundNest(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartBuilding(float Duration);
    
protected:
    UFUNCTION()
    void OnRep_BuildSpeed();
    
public:
    UFUNCTION(BlueprintCallable)
    void CancelBuilding();
    
};
