#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Abilities/GameplayAbilityTargetTypes.h"
#include "CustomTargetData.h"
#include "CustomTargetData_BPLibrary.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UCustomTargetData_BPLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UCustomTargetData_BPLibrary();

private:
    UFUNCTION(BlueprintPure)
    static FGameplayAbilityTargetDataHandle MakeCustomDataTargetHandle(const FVector MyVector, const bool MyBool, const TArray<uint8> Payload);
    
    UFUNCTION(BlueprintPure)
    static FCustomTargetData GetCustomTargetData(const FGameplayAbilityTargetDataHandle& Handle, const int32 Index);
    
};
