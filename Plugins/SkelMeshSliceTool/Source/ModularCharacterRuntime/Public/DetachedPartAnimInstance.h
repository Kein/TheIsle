#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "Animation/PoseSnapshot.h"
#include "DetachedPartAnimInstance.generated.h"

UCLASS(NonTransient)
class MODULARCHARACTERRUNTIME_API UDetachedPartAnimInstance : public UAnimInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FName SnapshotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FPoseSnapshot StoredSnapshot;
    
    UDetachedPartAnimInstance();

    UFUNCTION(BlueprintCallable)
    void SetSnapshotData(const FPoseSnapshot& InSnapshot);
    
};
