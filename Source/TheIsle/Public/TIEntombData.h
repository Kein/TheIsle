#pragma once
#include "CoreMinimal.h"
#include "ReplicatedMutationsData.h"
#include "MutationsRequirements.h"
#include "CustomizerDataBase.h"
#include "TIEntombData.generated.h"

USTRUCT(BlueprintType)
struct FTIEntombData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FString Class;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SpeciesName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    int32 ElderReplicationStacks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FReplicatedMutationsData Mutations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FMutationsRequirements MutationRequirements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FCustomizerDataBase SkinData;
    
    THEISLE_API FTIEntombData();
};
