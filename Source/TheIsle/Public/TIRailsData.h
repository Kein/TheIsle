#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "MeshRails.h"
#include "TIRailsData.generated.h"

UCLASS(BlueprintType)
class THEISLE_API UTIRailsData : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TArray<FMeshRails> MeshRails;
    
    UTIRailsData();

};
