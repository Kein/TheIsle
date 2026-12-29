#include "ActorPoolSubsystem.h"

UActorPoolSubsystem::UActorPoolSubsystem() {
}

void UActorPoolSubsystem::ReturnActorToPool(AActor* ReturnActor) {
}

AActor* UActorPoolSubsystem::GetActorFromPool(const TSubclassOf<AActor>& ActorClass, const FTransform& NewTransform, AActor* ActorOwner) {
    return nullptr;
}

