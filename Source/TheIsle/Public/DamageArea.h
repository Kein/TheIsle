#pragma once
#include "CoreMinimal.h"
#include "DamageArea.generated.h"

USTRUCT(BlueprintType)
struct FDamageArea {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FText Name;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FName> BoneNames;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float DamageModifier;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bBlockPenetration;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bIsReflectionArea;
    
    THEISLE_API FDamageArea();
};
