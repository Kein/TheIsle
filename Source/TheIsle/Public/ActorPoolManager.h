#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "ActorPoolManager.generated.h"

UCLASS()
class AActorPoolManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> ActorPoolClass;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 InitialPoolSize;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> Pool;
    
public:
    AActorPoolManager(const FObjectInitializer& ObjectInitializer);

};
