#pragma once
#include "CoreMinimal.h"
#include "TIPowerSwingDinosaur.h"
#include "TIKentrosaurus.generated.h"

class USceneComponent;

UCLASS()
class THEISLE_API ATIKentrosaurus : public ATIPowerSwingDinosaur {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    USceneComponent* ImpaleLocation;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_DefenseStanceChanged)
    bool bIsDefenseStanceActive;
    
public:
    ATIKentrosaurus(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetIsDefenseStanceActive(bool NewState);
    
    UFUNCTION()
    void OnRep_DefenseStanceChanged();
    
    UFUNCTION(BlueprintPure)
    bool IsDefenseStanceActive();
    
};
