#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TISpawnBound.generated.h"

class ATICharacterBase;
class UBoxComponent;

UCLASS()
class THEISLE_API ATISpawnBound : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere)
    TArray<TSoftClassPtr<ATICharacterBase>> CharacterClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FText ZoneName;
    
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Instanced)
    TObjectPtr<UBoxComponent> SpawnZoneArea;
    
    ATISpawnBound(const FObjectInitializer& ObjectInitializer);

};
