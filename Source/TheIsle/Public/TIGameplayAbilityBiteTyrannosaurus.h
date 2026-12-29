#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityBite.h"
#include "TIGameplayAbilityBiteTyrannosaurus.generated.h"

class ATITyrannosaurus;

UCLASS()
class THEISLE_API UTIGameplayAbilityBiteTyrannosaurus : public UTIGameplayAbilityBite {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    ATITyrannosaurus* Tyrannosaurus;
    
public:
    UTIGameplayAbilityBiteTyrannosaurus();

};
