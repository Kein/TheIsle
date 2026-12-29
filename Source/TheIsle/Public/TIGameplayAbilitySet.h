#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "TIGameplayAbilityBindInfo.h"
#include "TIGameplayAbilitySet.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIGameplayAbilitySet : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FTIGameplayAbilityBindInfo> Abilities;
    
    UTIGameplayAbilitySet();

};
