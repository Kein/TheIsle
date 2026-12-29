#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/HitResult.h"
#include "Templates/SubclassOf.h"
#include "EFootstepStyle.h"
#include "Engine/EngineTypes.h"
#include "EGoreType.h"
#include "TIFootstepsComponent.generated.h"

class AActor;
class ACharacter;
class ATICharacterBase;
class ATIDecalsBase;
class ATIDinosaurBase;
class ATIGrassPainter;
class ATIHumanBase;
class ATIInteractiveFoliageActor;
class UAudioComponent;
class UCapsuleComponent;
class UDataTable;
class UNiagaraComponent;
class UNiagaraSystem;
class UPrimitiveComponent;
class USkeletalMeshComponent;
class USphereComponent;
class UTexture2D;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FRecycledFootprint, AActor*, Footprint);
UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FSpawnedFootprint, AActor*, Footprint);

UCLASS(BlueprintType, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class THEISLE_API UTIFootstepsComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY()
    ATICharacterBase* MyOwner;
    
    UPROPERTY()
    ATIDinosaurBase* DinoOwner;
    
    UPROPERTY()
    ATIHumanBase* HumanOwner;
    
    UPROPERTY()
    FHitResult Hit;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float InteractorActivationDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<ATIInteractiveFoliageActor> FoliageInteractiveActorClass;
    
protected:
    UPROPERTY(Instanced)
    USphereComponent* FoliageDeactivationVolume;
    
private:
    UPROPERTY()
    ATIGrassPainter* GrassPaintingActor;
    
    UPROPERTY()
    bool bPaintGrassImmediately;
    
    UPROPERTY()
    bool bStartGrassPainting;
    
    UPROPERTY()
    FVector GrassPaintPreviousActorLocation;
    
    UPROPERTY()
    FVector2D GrassPaintPreviousLocation;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float GrassPaintThickness;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UDataTable* EffectsDataTable;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float FoostepsFadeOutTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    EFootstepStyle BackLegsFootstepStyle;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    EFootstepStyle FrontLegsFootstepStyle;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UTexture2D* FrontFootprintMask;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    UTexture2D* BackFootprintMask;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    UDataTable* MovementSetsDataTable;
    
    UPROPERTY(EditDefaultsOnly)
    int32 MaxSpawnAmount;
    
    UPROPERTY(EditDefaultsOnly)
    float FrontFootprintScale;
    
    UPROPERTY(EditDefaultsOnly)
    float BackFootprintScale;
    
    UPROPERTY(EditDefaultsOnly)
    float FrontFootRotation;
    
    UPROPERTY(EditDefaultsOnly)
    float BackFootRotation;
    
    UPROPERTY(EditDefaultsOnly)
    bool bUseMainFootstepEffect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIDecalsBase> FootprintActor;
    
    UPROPERTY(BlueprintAssignable)
    FRecycledFootprint OnFootprintRecycled;
    
    UPROPERTY(BlueprintAssignable)
    FSpawnedFootprint OnFootprintSpawned;
    
protected:
    UPROPERTY(Instanced)
    UAudioComponent* LastFoliageSound;
    
    UPROPERTY(Instanced)
    UNiagaraComponent* ActiveEnvironmentEffect;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<ATIDecalsBase*> FootprintsList;
    
    UPROPERTY(BlueprintReadWrite)
    ATIDecalsBase* LastFootprint;
    
    UPROPERTY(Instanced)
    UAudioComponent* LastDragSound;
    
    UPROPERTY(Instanced)
    UNiagaraComponent* LastDragEffect;
    
    UPROPERTY()
    UNiagaraSystem* LatestNiagara;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsDebugActor;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    USkeletalMeshComponent* DebugMesh;
    
public:
    UTIFootstepsComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION()
    void UpdateGrassPaintEffect();
    
    UFUNCTION(BlueprintCallable)
    void TryToSpawnDragSFX();
    
protected:
    UFUNCTION()
    void SwapISMforPhys(FHitResult FoliageHit, bool bFromManual);
    
private:
    UFUNCTION()
    void StartGrassPainting();
    
public:
    UFUNCTION(BlueprintCallable)
    virtual void SpawnNearbyEnvSounds(FVector InGenLoc);
    
    UFUNCTION(BlueprintCallable)
    void SpawnFootprint(bool IsRightFoot, bool IsFrontFoot, bool bAttach);
    
    UFUNCTION()
    void SpawnFoliageSounds(const FString& FoliageName, ATICharacterBase* Owner, const float Volume, const float Weight, const float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetAmbientEffectAndToggle(FName SurfaceName);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveAmbientEffectScale(float NewScale);
    
    UFUNCTION(BlueprintCallable)
    void PlayFoliageNearbySounds();
    
    UFUNCTION()
    virtual void OnDeactivationEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    
    UFUNCTION(BlueprintCallable)
    void OnCharacterMovementChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    
    UFUNCTION(BlueprintCallable)
    void LiquidTimerSpawner();
    
    UFUNCTION(BlueprintCallable)
    void HandleClientNearbySounds();
    
    UFUNCTION(BlueprintCallable)
    void HandleBodyDragSFX(bool bDestroy);
    
protected:
    UFUNCTION(BlueprintCallable)
    FName GetFootstepStyleBasedOnGrowthDebug(EFootstepStyle FootstepStyle, bool bIsImpact, bool bIsDrag, float Growth);
    
public:
    UFUNCTION(BlueprintCallable)
    FName GetFootstepStyleBasedOnGrowth(EFootstepStyle FootstepStyle, bool bIsImpact, bool bIsDrag);
    
    UFUNCTION(BlueprintCallable)
    void FoliageSoundVolumeFadeOut();
    
    UFUNCTION(BlueprintCallable)
    void FoliageSoundVolumeFadeIn(float VolumeMultiplier);
    
    UFUNCTION()
    void FoliageInteractorSweep();
    
protected:
    UFUNCTION(BlueprintCallable)
    void FireEffectTraceAsDebug(USkeletalMeshComponent* Mesh, UCapsuleComponent* Capsule, float Growth, UDataTable* VocalDataTable, bool bEatingCorpse, bool bEatingPlant, bool bLargeLeaves, bool bEatingGorePiece, bool bGorePieceSolid, EGoreType GoreTypePiece, FName BoneName, bool IsRight, FName EffectRowName, bool bIsBodyImpact, bool bIsFootstep, bool bIsDrag, bool bIsHuman, bool bIsVocal, bool bIsHeavy, bool bIsWebbed, int32 MetaIndex, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Pitch, float Volume, bool bRespectBoneRotation, bool bAttachDecal, bool bAttachParticle);
    
public:
    UFUNCTION(BlueprintCallable)
    void FireEffectTrace(FName BoneName, bool IsRight, FName EffectRowName, bool bIsBodyImpact, bool bIsFootstep, bool bIsDrag, bool bIsHuman, bool bIsVocal, bool bIsHeavy, bool bIsWebbed, int32 MetaIndex, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Pitch, float Volume, bool bRespectBoneRotation, bool bAttachDecal, bool bIsHillSlide, bool bIsSlide);
    
    UFUNCTION(BlueprintCallable)
    void FireCharacterEffectAndSounds(FName EffectName, bool bIsVocal, FName BoneName, ATICharacterBase* OwnerCharacter, bool bIsImpact, FVector ImpactPoint, FRotator ImpactRotation, bool bRespectBoneRotation, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Volume, float Pitch, bool bAttachParticle, int32 MetaIndex);
    
    UFUNCTION(BlueprintCallable)
    void ExternalDeactivationEndOverlap();
    
    UFUNCTION(BlueprintCallable)
    void CheckToSpawnNearbyEnvSounds();
    
private:
    UFUNCTION()
    bool CanPaintGrass();
    
public:
    UFUNCTION(BlueprintCallable)
    void AsyncSweep();
    
    UFUNCTION(BlueprintCallable)
    void AdjustFootprint(bool IsRightFoot, bool IsFrontFoot, bool bAttach);
    
};
