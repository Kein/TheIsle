#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "TIGameplayAbilitySharpenClaws.generated.h"

class ATIBaryonyx;
class UAbilityTask_WaitInputRelease;

UCLASS()
class THEISLE_API UTIGameplayAbilitySharpenClaws : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName MontageName;
    
    UPROPERTY(EditDefaultsOnly)
    FName EndMontageName;
    
    UPROPERTY(EditDefaultsOnly)
    float SharpenTickInterval;
    
    UPROPERTY(VisibleAnywhere)
    UAbilityTask_WaitInputRelease* ReleaseTask;
    
    UPROPERTY(VisibleAnywhere)
    ATIBaryonyx* Baryonyx;
    
public:
    UTIGameplayAbilitySharpenClaws();

protected:
    UFUNCTION()
    void SharpenTick();
    
public:
    UFUNCTION()
    void OnInputReleased(float AmountOfTimeHeld);
    
protected:
    UFUNCTION()
    void OnEndMontageFinished();
    
};
