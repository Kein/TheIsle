#pragma once
#include "CoreMinimal.h"
#include "TIAnimalBase.h"
#include "Templates/SubclassOf.h"
#include "TIRabbit.generated.h"

class ATIRabbitBurrow;
class UAnimMontage;

UCLASS()
class THEISLE_API ATIRabbit : public ATIAnimalBase {
    GENERATED_BODY()
public:
private:
    UPROPERTY()
    FTransform PreBurrowTransform;
    
    UPROPERTY(EditAnywhere)
    TSubclassOf<ATIRabbitBurrow> BurrowClass;
    
    UPROPERTY(ReplicatedUsing=OnRep_SetBurrow)
    ATIRabbitBurrow* Burrow;
    
public:
    UPROPERTY()
    TArray<ATIRabbitBurrow*> OtherBurrows;
    
    UPROPERTY()
    bool bIsInBurrow;
    
    UPROPERTY()
    bool bWantsToLeaveBurrow;
    
    UPROPERTY(EditAnywhere)
    UAnimMontage* DigMontage;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BurrowMovementSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float BurrowRotationSpeed;
    
    ATIRabbit(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION()
    void OnRep_SetBurrow();
    
public:
    UFUNCTION()
    bool HasBurrow();
    
    UFUNCTION()
    ATIRabbitBurrow* GetBurrow();
    
    UFUNCTION()
    bool FindOtherBurrows();
    
    UFUNCTION(Client, Reliable, WithValidation)
    void ExitBurrowClient(bool bIsHeadingToNewBurrow);
    
    UFUNCTION(Reliable, Server, WithValidation)
    void ExitBurrow(bool bIsHeadingToNewBurrow);
    
    UFUNCTION(NetMulticast, Reliable)
    void EnterBurrow();
    
    UFUNCTION()
    void DigBurrow(FVector DigAwayFrom);
    
private:
    UFUNCTION(Client, Reliable)
    void Client_ExitBurrow();
    
};
