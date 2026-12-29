#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayUnequipAbility.generated.h"

UCLASS()
class THEISLE_API UTIGameplayUnequipAbility : public UGameplayAbility {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn=true))
    int32 ItemUID;
    
public:
    UTIGameplayUnequipAbility();

};
