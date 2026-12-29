#pragma once
#include "CoreMinimal.h"
#include "FoliageInstancedStaticMeshComponent.h"
#include "Templates/SubclassOf.h"
#include "TIModularTreeFoliageComponent.generated.h"

class ATIModularTree;

UCLASS(EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIModularTreeFoliageComponent : public UFoliageInstancedStaticMeshComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<ATIModularTree> TreeClass;
    
private:
    UPROPERTY(Instanced, Transient)
    TArray<TObjectPtr<UFoliageInstancedStaticMeshComponent>> BranchComponents;
    
public:
    UTIModularTreeFoliageComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RebuildBranches();
    
};
