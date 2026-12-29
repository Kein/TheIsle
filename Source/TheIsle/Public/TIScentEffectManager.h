#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TIScentEffectManager.generated.h"

class UInstancedStaticMeshComponent;

UCLASS()
class THEISLE_API ATIScentEffectManager : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Instanced)
    TObjectPtr<UInstancedStaticMeshComponent> EffectMeshes;
    
public:
    ATIScentEffectManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SpawnNewEffect(const FVector& WorldLocation, const FVector& Scale);
    
    UFUNCTION(BlueprintCallable)
    void SpawnInitialEffect(const FVector& WorldLocation, const FVector& Scale);
    
    UFUNCTION(BlueprintCallable)
    void RemoveEffect(const FVector& WorldLocation);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllEffects();
    
protected:
    UFUNCTION(BlueprintPure)
    bool HasEffectAt(const FVector& WorldLocation);
    
    UFUNCTION(BlueprintNativeEvent, BlueprintPure)
    float GetGlobalFade();
    
};
