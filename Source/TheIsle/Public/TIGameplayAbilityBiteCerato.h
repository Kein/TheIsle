#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityBiteCerato.generated.h"

class ATICeratosaurus;

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteCerato : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATICeratosaurus* Ceratosaurus;
    
public:
    UTIGameplayAbilityBiteCerato();

};
