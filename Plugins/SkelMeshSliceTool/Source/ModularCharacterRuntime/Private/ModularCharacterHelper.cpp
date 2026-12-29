#include "ModularCharacterHelper.h"

UModularCharacterHelper::UModularCharacterHelper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.bCanEverTick = true;
}

USkeletalMeshComponent* UModularCharacterHelper::SpawnDetachedBodyPartInPose(UObject* WorldContextObject, USkeletalMesh* BodyPartMesh, const FTransform& SpawnTransform, const TArray<FTransform>& ComponentSpacePose, TSubclassOf<ARagdollBodyPartActor> CustomActorClass, AActor*& OutOwnerActor) {
    return nullptr;
}

TArray<FTransform> UModularCharacterHelper::GetCurrentComponentSpacePose(USkeletalMeshComponent* SourceComp) {
    return {};
}

