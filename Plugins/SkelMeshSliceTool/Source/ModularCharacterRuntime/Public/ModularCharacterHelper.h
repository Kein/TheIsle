#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Templates/SubclassOf.h"
#include "ModularCharacterHelper.generated.h"

class AActor;
class ARagdollBodyPartActor;
class UObject;
class USkeletalMesh;
class USkeletalMeshComponent;

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class MODULARCHARACTERRUNTIME_API UModularCharacterHelper : public UActorComponent {
    GENERATED_BODY()
public:
    UModularCharacterHelper(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static USkeletalMeshComponent* SpawnDetachedBodyPartInPose(UObject* WorldContextObject, USkeletalMesh* BodyPartMesh, const FTransform& SpawnTransform, const TArray<FTransform>& ComponentSpacePose, TSubclassOf<ARagdollBodyPartActor> CustomActorClass, AActor*& OutOwnerActor);
    
    UFUNCTION(BlueprintCallable)
    TArray<FTransform> GetCurrentComponentSpacePose(USkeletalMeshComponent* SourceComp);
    
};
