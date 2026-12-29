#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TIDismembermentPartDefinition.generated.h"

class ATIDismemberedLimb;
class UPhysicsAsset;
class USkeletalMesh;
class UStaticMesh;

USTRUCT(BlueprintType)
struct FTIDismembermentPartDefinition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName BoneName;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    int32 SequenceOrder;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USkeletalMesh> DetachedMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USkeletalMesh> StumpMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UStaticMesh> StumpCapMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName StumpAttachBone;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FTransform StumpCapAdjustment;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<USkeletalMesh> ReplacementBodyMesh;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TObjectPtr<UPhysicsAsset> DetachedPhysicsAsset;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TSubclassOf<ATIDismemberedLimb> LimbActorClass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    FName PhysicsRootBone;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<FName> AdditionalBonesToHide;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelativeMass;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float RelativeFood;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float LinearVelocityScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float AngularVelocityScale;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float SeparationSpeed;
    
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    float MinimumSeparationUpwardSpeed;
    
    THEISLE_API FTIDismembermentPartDefinition();
};
