#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Templates/SubclassOf.h"
#include "TISpearingClam.generated.h"

class ATIGoreBase;
class USkeletalMeshComponent;
class USphereComponent;

UCLASS()
class THEISLE_API ATISpearingClam : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIGoreBase> GoreClass;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly, Instanced)
    USkeletalMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    USphereComponent* DetectionSphere;
    
public:
    ATISpearingClam(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintPure)
    TSubclassOf<ATIGoreBase> GetGoreClass();
    
};
