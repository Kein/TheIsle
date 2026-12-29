#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "MyAbilityTargetData.generated.h"

USTRUCT(BlueprintType)
struct FMyAbilityTargetData : public FGameplayAbilityTargetData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint8> Payload;
    
public:
    THEISLE_API FMyAbilityTargetData();
};
