#pragma once
#include "CoreMinimal.h"
#include "TIGameplayAbilityScent.h"
#include "TIGameplayAbilityScentWaterLatched.generated.h"

class UTIDivingDinosaurMovementComponent;

UCLASS()
class THEISLE_API UTIGameplayAbilityScentWaterLatched : public UTIGameplayAbilityScent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIDivingDinosaurMovementComponent* DivingMovement;
    
public:
    UTIGameplayAbilityScentWaterLatched();

};
