#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIModularTreeBranch.h"
#include "TIModularTree.generated.h"

class USceneComponent;
class UStaticMeshComponent;

UCLASS()
class THEISLE_API ATIModularTree : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FTIModularTreeBranch> Branches;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FFloatInterval TrunkScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FFloatInterval BranchScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FRotator BranchRotationJitter;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 Seed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    bool bFillEveryAnchor;
    
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> Root;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> Trunk;
    
private:
    UPROPERTY(Instanced, NonTransactional, TextExportTransient)
    TArray<TObjectPtr<UStaticMeshComponent>> GrownBranches;
    
public:
    ATIModularTree(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void Reroll();
    
    UFUNCTION(BlueprintPure)
    TArray<UStaticMeshComponent*> GetBranches() const;
    
};
