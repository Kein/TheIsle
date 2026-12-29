#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Templates/SubclassOf.h"
#include "TIGameplayAbilityNest.generated.h"

class AActor;
class ATIDinosaurBase;
class ATINest;
class UTexture2D;

UCLASS()
class THEISLE_API UTIGameplayAbilityNest : public UGameplayAbility {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(VisibleAnywhere)
    ATIDinosaurBase* OwnerCharacter;
    
    UPROPERTY(EditDefaultsOnly)
    float Radius;
    
    UPROPERTY(EditDefaultsOnly)
    float MaximumVerticalTolerance;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    bool bMound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSoftClassPtr<ATINest> NestClass;
    
public:
    UPROPERTY(EditDefaultsOnly)
    TArray<TSubclassOf<AActor>> ClassesToIgnore;
    
    UPROPERTY(EditDefaultsOnly)
    TArray<AActor*> GroundActors;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UTexture2D* NestImage;
    
    UPROPERTY(BlueprintReadOnly)
    FVector GroundHitLocation;
    
    UTIGameplayAbilityNest();

    UFUNCTION(BlueprintCallable)
    void TryToSpawnNest();
    
    UFUNCTION(BlueprintCallable)
    void SpawnNest();
    
    UFUNCTION(BlueprintPure)
    bool IsLocationFlat(FVector TraceStart, float TraceLength, float TargetZ);
    
    UFUNCTION(BlueprintPure)
    bool IsLocationEmpty(FVector TraceStart, float TraceLength);
    
    UFUNCTION(BlueprintPure)
    TSoftClassPtr<ATINest> GetNestClass() const;
    
};
