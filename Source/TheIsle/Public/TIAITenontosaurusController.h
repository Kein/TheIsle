#pragma once
#include "CoreMinimal.h"
#include "TIAIBaseController.h"
#include "TIAITenontosaurusController.generated.h"

class AActor;
class AController;
class UDamageType;

UCLASS()
class THEISLE_API ATIAITenontosaurusController : public ATIAIBaseController {
    GENERATED_BODY()
public:
    ATIAITenontosaurusController(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION()
    void OnSelfDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser);
    
    UFUNCTION()
    void OnObservedLeaderDestroyed(AActor* Actor);
    
    UFUNCTION()
    void OnObservedLeaderDamaged(AActor* DamagedActor, float Damage, const UDamageType* DamageType, AController* InstigatedBy, AActor* DamageCauser);
    
};
