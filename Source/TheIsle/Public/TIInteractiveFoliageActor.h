#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIInteractiveFoliageActor.generated.h"

class UBoxComponent;
class UHierarchicalInstancedStaticMeshComponent;
class USkeletalMeshComponent;

UCLASS()
class THEISLE_API ATIInteractiveFoliageActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced)
    USkeletalMeshComponent* SkeletalMeshComp;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UBoxComponent* BoxCollider;
    
    UPROPERTY(Instanced)
    UHierarchicalInstancedStaticMeshComponent* MyISM;
    
    ATIInteractiveFoliageActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void TrySleep(float DeactivationDistance);
    
    UFUNCTION()
    void StartTrySleep();
    
    UFUNCTION()
    void Init(bool bFromManual);
    
    UFUNCTION()
    void DelayPhysEnabled();
    
};
