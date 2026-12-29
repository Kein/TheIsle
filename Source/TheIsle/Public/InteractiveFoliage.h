#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "InteractiveFoliage.generated.h"

class USkeletalMesh;
class UStaticMesh;

USTRUCT(BlueprintType)
struct FInteractiveFoliage : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<UStaticMesh> StaticMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<USkeletalMesh> SkeletalMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool CollideWithWorldStatic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool CollideWithWorldDynamic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool CollideWithPhysicsFoliage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool KinematicBlocksPawn;
    
    THEISLE_API FInteractiveFoliage();
};
