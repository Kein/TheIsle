#pragma once
#include "CoreMinimal.h"
#include "ReplicatedMutationsData.generated.h"

USTRUCT(BlueprintType)
struct FReplicatedMutationsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName MutationSlot1;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName MutationSlot2;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName MutationSlot3;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName MutationSlot4;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ParentMutationSlot1;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ParentMutationSlot2;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ParentMutationSlot3;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ParentMutationSlot4;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot1A;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot2A;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot3A;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot4A;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot1B;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot2B;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot3B;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FName ElderMutationSlot4B;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float PhotosyntheticTissueStatAdder;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float PhotosynthesisStatAdder;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float NocturnalStatAdder;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float FeatherweightTimeReducer;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float HydrodynamicSwimSpeedAdder;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float CanPitOrgan;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    float WaderMultiplier;
    
    UPROPERTY(BlueprintReadOnly)
    bool bCanDeciferHumanWriting;
    
    THEISLE_API FReplicatedMutationsData();
};
