#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "TIActorPoolManager.generated.h"

UCLASS()
class THEISLE_API ATIActorPoolManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsDebug;
    
    ATIActorPoolManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void ReturnActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void PrepopulatePool(const TSubclassOf<AActor>& ActorClass, int32 PoolSize);
    
protected:
    UFUNCTION()
    void OnPostGarbageCollect();
    
public:
    UFUNCTION()
    bool IsActorInPool(const AActor* Actor) const;
    
    UFUNCTION(BlueprintCallable)
    void FinishDeferredSpawn(AActor* DeferredActor, const FTransform& Transform);
    
    UFUNCTION(BlueprintCallable)
    void DebugPrintPoolInfo();
    
    UFUNCTION(BlueprintCallable)
    void CleanupPool(const TSubclassOf<AActor>& ActorClass);
    
};
