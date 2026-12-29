#pragma once
#include "CoreMinimal.h"
#include "TICharacterBase.h"
#include "TIEquipmentApplyInterface.h"
#include "EPitchLockType.h"
#include "Templates/SubclassOf.h"
#include "TIServerProjectileShoot.h"
#include "TIServerProjectileHitRequest.h"
#include "BodyPartHideRecord.h"
#include "GameplayTagContainer.h"
#include "TIHumanBase.generated.h"

class AActor;
class ATIBaseProjectile;
class UAnimInstance;
class UChildActorComponent;
class UGameplayAbility;
class UNiagaraSystem;
class USceneCaptureComponent2D;
class USkeletalMeshComponent;
class UTIEquipmentComponent;
class UTIHumanMovementComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FGenericUpdate);

UCLASS()
class THEISLE_API ATIHumanBase : public ATICharacterBase, public ITIEquipmentApplyInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<UTIEquipmentComponent> EquipmentComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshLowerBody;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshHead;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshThighsL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshThighsR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshCalfL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshCalfR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshFootL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshFootR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshUpperArmsL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshUpperArmsR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshLowerArmsL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshLowerArmsR;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshHandsL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TObjectPtr<USkeletalMeshComponent> BodyMeshHandsR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshTorso;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshLowerBody;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshHead;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshThighsL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshThighsR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshCalfL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshCalfR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshFootL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshFootR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshUpperArmsL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshUpperArmsR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshLowerArmsL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshLowerArmsR;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshHandsL;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    int32 CheckSumBodyMeshHandsR;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TObjectPtr<UChildActorComponent> HandsChildActor;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TObjectPtr<USceneCaptureComponent2D> InventorySceneCapture;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float SimulatedProxyPitchTarget;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float YawTarget;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanAim;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bAimWithInertia;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bWantsAimSights;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float WalkingMinPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float WalkingMaxPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float CrouchMinPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float CrouchMaxPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float ProneMinPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float ProneMaxPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    EPitchLockType PitchLockType;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bConnectedHandIsActive;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    bool bConnectedHandIsRight;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UAnimInstance>> PendingRemoveAnimLinkedLayers;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UAnimInstance>> PendingAddAnimLinkedLayers;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float PitchRecoil;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PitchRecoilVariance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PitchRecoilMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PitchRecoilRecovery;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PitchRecoilRecoveryConversion;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    float YawRecoilRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YawRecoilMax;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float YawRecoilRecovery;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    uint8 ProjectileGeneratedID;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    uint8 ProjectileGeneratedMaxID;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float ProjectileMaxStartDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float ProjectileMaxTimeDifference;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, meta=(AllowPrivateAccess=true))
    float ProjectileRequiredDotDifference;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTIServerProjectileShoot> ServerShotData;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTIServerProjectileHitRequest> PendingClientShotData;
    
public:
    UPROPERTY(BlueprintReadOnly, Replicated)
    FRotator ReplayCameraRotation;
    
    UPROPERTY(BlueprintReadOnly, ReplicatedUsing=OnRep_IsProne)
    uint8 bIsProne: 1;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere)
    FGenericUpdate AimingEquippedParamsUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere)
    FGenericUpdate AimDownSightsUpdated;
    
protected:
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    UTIHumanMovementComponent* HumanMovement;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    int32 CurrentWeaponMaxAmmo;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    int32 CurrentWeaponAmmo;
    
    UPROPERTY(EditDefaultsOnly)
    UNiagaraSystem* ShootParticles;
    
    UPROPERTY(EditDefaultsOnly)
    float WeaponAimOffsetStabilizationSpeed;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float WeaponAimOffsetPitch;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float WeaponAimOffsetYaw;
    
public:
    ATIHumanBase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateYawTarget();
    
public:
    UFUNCTION(BlueprintCallable)
    void UpdateBodyHiding(bool bApplyRecord, const FBodyPartHideRecord& Record);
    
    UFUNCTION(BlueprintCallable)
    void SpawnBulletTrace(const FVector& Start, const FVector& End);
    
    UFUNCTION(BlueprintCallable)
    void SetYawTarget(float NewYawTarget);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetSimulatedProxyPitchTarget();
    
    UFUNCTION(BlueprintCallable)
    void SetPitchLockType(EPitchLockType NewPitchLockType);
    
    UFUNCTION(BlueprintCallable)
    void SetPitchLock(float NewWalkingMinPitch, float NewWalkingMaxPitch, float NewCrouchMinPitch, float NewCrouchMaxPitch, float NewProneMinPitch, float NewProneMaxPitch);
    
    UFUNCTION(BlueprintCallable)
    void SetPendingRemoveAnimLinkedLayer(TSubclassOf<UAnimInstance> AnimLinkedLayerToRemove);
    
    UFUNCTION(BlueprintCallable)
    void SetPendingAddAnimLinkedLayer(TSubclassOf<UAnimInstance> AnimLinkedLayerToAdd);
    
    UFUNCTION(BlueprintCallable)
    void SetConnectedHands(bool bNewConnectedHandIsRight);
    
    UFUNCTION(BlueprintCallable)
    void SetAimingEquippedParams(bool bNewAim, bool bNewAimWithInertia);
    
    UFUNCTION(BlueprintCallable)
    void SetAimingDownSights(bool bNewWantsAimSights);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    void ServerSpawnBulletTrace(const FVector& Start, const FVector& End);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RecordServerShotData(FTIServerProjectileShoot ShotData, TSubclassOf<ATIBaseProjectile> ProjectileClass);
    
    UFUNCTION()
    void OnRep_IsProne();
    
    UFUNCTION()
    void OnGenericAbilityGranted(TSubclassOf<UGameplayAbility> GrantedAbility);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MulticastSpawnBulletTrace(const FVector& Start, const FVector& End);
    
    UFUNCTION(NetMulticast, Unreliable)
    void MulticastItemUsedCustomUnreliable(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload);
    
    UFUNCTION(NetMulticast, Reliable)
    void MulticastItemUsedCustomReliable(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintCallable)
    bool HandleItemUsedCustom(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload);
    
    UFUNCTION(BlueprintPure)
    float GetYawTarget();
    
    UFUNCTION(BlueprintPure)
    float GetYawRecoilWithVariance();
    
    UFUNCTION(BlueprintPure)
    FRotator GetWeaponAimOffset();
    
    UFUNCTION(BlueprintPure)
    float GetPitchTarget();
    
    UFUNCTION(BlueprintPure)
    float GetPitchRecoilWithVariance();
    
    UFUNCTION(BlueprintPure)
    float GetPitchRecoil();
    
    UFUNCTION(BlueprintPure)
    AActor* GetItemChildActorFromID(int32 ItemId) const;
    
    UFUNCTION(BlueprintPure)
    UTIHumanMovementComponent* GetHumanMovement() const;
    
    UFUNCTION(BlueprintPure)
    UAnimInstance* GetHumanAnimInstance() const;
    
    UFUNCTION(BlueprintPure)
    int32 GetCurrentWeaponMaxAmmo();
    
    UFUNCTION(BlueprintPure)
    int32 GetCurrentWeaponAmmo();
    
    UFUNCTION(BlueprintImplementableEvent, BlueprintPure)
    FTransform GetConnectedHandsTransform() const;
    
    UFUNCTION(BlueprintPure)
    bool GetConnectedHandIsRight() const;
    
    UFUNCTION(BlueprintCallable)
    uint8 GenerateProjectileID();
    
    UFUNCTION(BlueprintCallable)
    virtual void ExitProne(bool bClientSimulation);
    
    UFUNCTION(BlueprintCallable)
    virtual void EnterProne(bool bClientSimulation);
    
    UFUNCTION(BlueprintCallable)
    void ClearPitchLock();
    
    UFUNCTION(BlueprintCallable)
    void ClearConnectedHands();
    
    UFUNCTION(BlueprintCallable)
    void ClearAimingEquippedParams();
    
    UFUNCTION(BlueprintPure)
    bool CanTurn();
    
    UFUNCTION(BlueprintPure)
    virtual bool CanProne() const;
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ApplyDamageFromProjectile(const FTIServerProjectileHitRequest& ShotData);
    
    UFUNCTION(BlueprintCallable)
    void AddYawRecoil(float AdditionalYawRecoil);
    
    UFUNCTION(BlueprintCallable)
    void AddWeaponAimOffset(float Pitch, float Yaw);
    
    UFUNCTION(BlueprintCallable)
    void AddPitchRecoil(float AdditionalPitchRecoil);
    
};
