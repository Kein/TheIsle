#pragma once
#include "CoreMinimal.h"
#include "ETIGameplayAbilityInputBinds.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityBindInfo.generated.h"

class UGameplayAbility;

USTRUCT(BlueprintType)
struct FTIGameplayAbilityBindInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TEnumAsByte<ETIGameplayAbilityInputBinds::Type> Command;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<UGameplayAbility> GameplayAbilityClass;
    
    THEISLE_API FTIGameplayAbilityBindInfo();
};
