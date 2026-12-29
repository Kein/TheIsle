#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineTypes.h"
#include "TIDismembermentComponent.generated.h"

class AActor;
class ATIDismemberedLimb;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UTIDismembermentProfile;

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIDismembermentComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadOnly, EditAnywhere, ReplicatedUsing=OnRep_DismembermentProfile)
    TObjectPtr<UTIDismembermentProfile> DismembermentProfile;
    
private:
    UPROPERTY(ReplicatedUsing=OnRep_SeveredBones)
    TArray<FName> SeveredBones;
    
    UPROPERTY(Instanced, Transient)
    TArray<TObjectPtr<USkeletalMeshComponent>> SpawnedStumpComponents;
    
    UPROPERTY(Instanced, Transient)
    TArray<TObjectPtr<UStaticMeshComponent>> SpawnedStumpCapComponents;
    
public:
    UTIDismembermentComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(Reliable, Server)
    void ServerDismemberByBone(FName BoneName);
    
    UFUNCTION(Reliable, Server)
    void ServerDismemberAll(const TArray<float>& Delays);
    
    UFUNCTION()
    void OnRep_SeveredBones();
    
    UFUNCTION()
    void OnRep_DismembermentProfile();
    
    UFUNCTION(NetMulticast, Reliable)
    void MulticastApplyDismemberment(FName BoneName, ATIDismemberedLimb* SpawnedPart);
    
public:
    UFUNCTION(BlueprintPure)
    bool IsBoneDismembered(FName BoneName) const;
    
private:
    UFUNCTION()
    void HandleOwnerEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    
public:
    UFUNCTION(BlueprintPure)
    TArray<FName> GetDismemberedBones() const;
    
    UFUNCTION(BlueprintPure)
    TArray<FName> GetAvailableDismembermentBones() const;
    
protected:
    UFUNCTION()
    void ExecuteNextDismemberAllPart();
    
public:
    UFUNCTION(BlueprintCallable)
    bool DismemberByBone(FName BoneName);
    
    UFUNCTION(BlueprintCallable)
    void DismemberAllUsingProfileDelays();
    
    UFUNCTION(BlueprintCallable)
    void DismemberAll(const TArray<float>& Delays);
    
    UFUNCTION(BlueprintPure)
    bool CanDismemberBone(FName BoneName) const;
    
};
