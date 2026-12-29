#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityInteractionBase.h"
#include "Templates/SubclassOf.h"
#include "AttributeSet.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "TIGameplayAbilityDrink.generated.h"

class AActor;
class UGameplayEffect;

UCLASS()
class THEISLE_API UTIGameplayAbilityDrink : public UTIGameplayAbilityInteractionBase {
    GENERATED_BODY()
public:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> PlayJuvAnimGameplayEffect;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UGameplayEffect> DrinkGameplayEffect;
    
    UPROPERTY(EditDefaultsOnly)
    FGameplayAttribute MaxThirstAttribute;
    
public:
    UTIGameplayAbilityDrink();

protected:
    UFUNCTION(BlueprintCallable)
    void WaitToEnd();
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleasedEnd(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable)
    void OnInputReleased(float AmountOfTimeHeld);
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void FireWaterTrace() const;
    
    UFUNCTION(BlueprintCallable)
    void Drink();
    
    UFUNCTION(BlueprintCallable)
    void AbilityWaitDrinkEventReceived();
    
public:
    UFUNCTION(BlueprintCallable)
    static FGameplayAbilityTargetDataHandle AbilityTargetDataFromActor(AActor* Actor);
    
};
