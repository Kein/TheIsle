#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "EAttackDirection.h"
#include "EAttackType.h"
#include "AttackData.generated.h"

class ATICharacterBase;
class UGameplayAbility;

USTRUCT(BlueprintType)
struct FAttackData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<UGameplayAbility> Ability;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaxRange;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinRange;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinStamina;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float ChanceToUse;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Cooldown;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    EAttackDirection AbilityDirection;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    EAttackType AbilityType;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCanUseInAir;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bCanUseInWater;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bDoesDamageOverTime;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool IsMelee;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinGrowthRequired;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float TimeSinceLastUse;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinTargetSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MaxTargetSize;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<ATICharacterBase> ProhibitedTargetClasses;
    
    THEISLE_API FAttackData();
};
