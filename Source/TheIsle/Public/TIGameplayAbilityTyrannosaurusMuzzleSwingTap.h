#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityTyrannosaurusMuzzleSwingTap.generated.h"

UCLASS()
class THEISLE_API UTIGameplayAbilityTyrannosaurusMuzzleSwingTap : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(EditDefaultsOnly)
    FName HeldStaminaCostName;
    
public:
    UTIGameplayAbilityTyrannosaurusMuzzleSwingTap();

};
