#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayAbilitySparringPushCancel.generated.h"

class ATIDinosaurBase;

UCLASS()
class THEISLE_API UTIGameplayAbilitySparringPushCancel : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* Dinosaur;
    
public:
    UTIGameplayAbilitySparringPushCancel();

protected:
    UFUNCTION()
    void CallEndAbility();
    
};
