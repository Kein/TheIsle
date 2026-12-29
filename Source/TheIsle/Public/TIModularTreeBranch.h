#pragma once
#include "CoreMinimal.h"
#include "ETIModularTreeBranchSize.h"
#include "TIModularTreeBranch.generated.h"

class UStaticMesh;

USTRUCT(BlueprintType)
struct FTIModularTreeBranch {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UStaticMesh> Mesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    ETIModularTreeBranchSize Size;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Weight;
    
    THEISLE_API FTIModularTreeBranch();
};
