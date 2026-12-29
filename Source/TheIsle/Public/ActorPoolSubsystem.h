#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "Templates/SubclassOf.h"
#include "ActorPoolSubsystem.generated.h"

class AActor;
class AActorPoolManager;

UCLASS(BlueprintType)
class THEISLE_API UActorPoolSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActorPoolManager*> ActorPoolManager;
    
public:
    UActorPoolSubsystem();

    UFUNCTION(BlueprintCallable)
    void ReturnActorToPool(AActor* ReturnActor);
    
    UFUNCTION(BlueprintCallable)
    AActor* GetActorFromPool(const TSubclassOf<AActor>& ActorClass, const FTransform& NewTransform, AActor* ActorOwner);
    
};
