#pragma once
#include "CoreMinimal.h"
#include "TIGoreBase.h"
#include "TIEggBase.generated.h"

class ATIDinosaurBase;
class UStaticMesh;

UCLASS()
class THEISLE_API ATIEggBase : public ATIGoreBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UStaticMesh* OpenMesh;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, ReplicatedUsing=OnRep_bIsOpen)
    bool bIsOpen;
    
    UPROPERTY(EditDefaultsOnly)
    float TimeAliveOutOfNest;
    
    UPROPERTY(EditDefaultsOnly)
    float TimeDeadBeforeDestroy;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    int32 OriginMaleId;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    int32 OriginFemaleId;
    
    UPROPERTY(Replicated, VisibleAnywhere)
    int32 OriginGroupId;
    
    UPROPERTY(VisibleAnywhere, ReplicatedUsing=OnRep_bIsDeadEgg)
    bool bIsDeadEgg;
    
    UPROPERTY(EditDefaultsOnly)
    ATIDinosaurBase* ActiveScenter;
    
public:
    ATIEggBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void Open();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_bIsOpen();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_bIsDeadEgg();
    
public:
    UFUNCTION(BlueprintPure)
    bool IsDeadEgg() const;
    
};
