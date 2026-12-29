#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "TIModularTreeAnchorComponent.generated.h"

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIModularTreeAnchorComponent : public USceneComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SpawnChance;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAllowSmallBranches;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAllowMediumBranches;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bAllowLargeBranches;
    
    UTIModularTreeAnchorComponent(const FObjectInitializer& ObjectInitializer);

};
