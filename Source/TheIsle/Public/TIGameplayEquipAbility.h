#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "TIGameplayEquipAbility.generated.h"

UCLASS()
class THEISLE_API UTIGameplayEquipAbility : public UGameplayAbility {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, ExposeOnSpawn=true))
    int32 ItemUID;
    
public:
    UTIGameplayEquipAbility();

};
