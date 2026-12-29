#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "Engine/EngineTypes.h"
#include "TIGameplayAbilityCeratoMouth.generated.h"

class ATICeratosaurus;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityCeratoMouth : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName MontageName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName Stage1MontageName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName Stage2MontageName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FName Stage3MontageName;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float ManualVomitDelay;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> VomitEffect;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICeratosaurus* Ceratosaurus;
    
public:
    UTIGameplayAbilityCeratoMouth();

protected:
    UFUNCTION(BlueprintCallable)
    void PerformBite(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnVomitCalled();
    
    UFUNCTION(BlueprintCallable)
    void OnMovementModeChange(TEnumAsByte<EMovementMode> NewMovementMode);
    
    UFUNCTION(BlueprintCallable)
    void OnHoldInput();
    
    UFUNCTION()
    void CallEndAbility();
    
};
