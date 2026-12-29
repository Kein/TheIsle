#pragma once
#include "CoreMinimal.h"
#include "DebugAIData.generated.h"

USTRUCT(BlueprintType)
struct FDebugAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString OwnerName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentBehaviourState;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentThought;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentTargetName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentTargetBehaviourResponse;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString LastPerceptionInfo;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString CurrentObjective;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Health;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float Stamina;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FVector Location;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FString LastPlayingAnimMontage;
    
    THEISLE_API FDebugAIData();
};
