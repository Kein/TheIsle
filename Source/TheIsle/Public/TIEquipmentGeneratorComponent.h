#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "GeneratedContainerWeight.h"
#include "TIEquipmentGeneratorComponent.generated.h"

class UTISingletonItem;

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIEquipmentGeneratorComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadOnly, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGeneratedContainerWeight> GenerationOptions;
    
public:
    UTIEquipmentGeneratorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void OnSoftLoadingCompleted(const TSoftClassPtr<UTISingletonItem>& SoftItemClass);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void GenerateInventory();
    
};
