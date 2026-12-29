#include "TIFootstepsComponent.h"
#include "TIInteractiveFoliageActor.h"

UTIFootstepsComponent::UTIFootstepsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PrimaryComponentTick.bCanEverTick = true;
    this->PrimaryComponentTick.bStartWithTickEnabled = false;
    this->PrimaryComponentTick.bAllowTickOnDedicatedServer = false;
    this->MyOwner = nullptr;
    this->DinoOwner = nullptr;
    this->HumanOwner = nullptr;
    this->InteractorActivationDistance = 2000.0f;
    this->FoliageInteractiveActorClass = ATIInteractiveFoliageActor::StaticClass();
    this->FoliageDeactivationVolume = nullptr;
    this->GrassPaintingActor = nullptr;
    this->bPaintGrassImmediately = false;
    this->bStartGrassPainting = false;
    this->GrassPaintPreviousActorLocation = FVector(0.0, 0.0, 0.0);
    this->GrassPaintPreviousLocation = FVector2D(0.0, 0.0);
    this->GrassPaintThickness = 0.0f;
    this->EffectsDataTable = nullptr;
    this->FoostepsFadeOutTime = 300.0f;
    this->BackLegsFootstepStyle = EFootstepStyle::EF_Small;
    this->FrontLegsFootstepStyle = EFootstepStyle::EF_Small;
    this->FrontFootprintMask = nullptr;
    this->BackFootprintMask = nullptr;
    this->MovementSetsDataTable = nullptr;
    this->MaxSpawnAmount = 200;
    this->FrontFootprintScale = 1.0f;
    this->BackFootprintScale = 1.0f;
    this->FrontFootRotation = 0.0f;
    this->BackFootRotation = 0.0f;
    this->bUseMainFootstepEffect = true;
    this->FootprintActor = nullptr;
    this->LastFoliageSound = nullptr;
    this->ActiveEnvironmentEffect = nullptr;
    this->LastFootprint = nullptr;
    this->LastDragSound = nullptr;
    this->LastDragEffect = nullptr;
    this->LatestNiagara = nullptr;
    this->bIsDebugActor = false;
    this->DebugMesh = nullptr;
}

void UTIFootstepsComponent::UpdateGrassPaintEffect() {
}

void UTIFootstepsComponent::TryToSpawnDragSFX() {
}

void UTIFootstepsComponent::SwapISMforPhys(FHitResult FoliageHit, bool bFromManual) {
}

void UTIFootstepsComponent::StartGrassPainting() {
}

void UTIFootstepsComponent::SpawnNearbyEnvSounds(FVector InGenLoc) {
}

void UTIFootstepsComponent::SpawnFootprint(bool IsRightFoot, bool IsFrontFoot, bool bAttach) {
}

void UTIFootstepsComponent::SpawnFoliageSounds(const FString& FoliageName, ATICharacterBase* Owner, const float Volume, const float Weight, const float Speed) {
}

void UTIFootstepsComponent::SetAmbientEffectAndToggle(FName SurfaceName) {
}

void UTIFootstepsComponent::SetActiveAmbientEffectScale(float NewScale) {
}

void UTIFootstepsComponent::PlayFoliageNearbySounds() {
}

void UTIFootstepsComponent::OnDeactivationEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UTIFootstepsComponent::OnCharacterMovementChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode) {
}

void UTIFootstepsComponent::LiquidTimerSpawner() {
}

void UTIFootstepsComponent::HandleClientNearbySounds() {
}

void UTIFootstepsComponent::HandleBodyDragSFX(bool bDestroy) {
}

FName UTIFootstepsComponent::GetFootstepStyleBasedOnGrowthDebug(EFootstepStyle FootstepStyle, bool bIsImpact, bool bIsDrag, float Growth) {
    return {};
}

FName UTIFootstepsComponent::GetFootstepStyleBasedOnGrowth(EFootstepStyle FootstepStyle, bool bIsImpact, bool bIsDrag) {
    return {};
}

void UTIFootstepsComponent::FoliageSoundVolumeFadeOut() {
}

void UTIFootstepsComponent::FoliageSoundVolumeFadeIn(float VolumeMultiplier) {
}

void UTIFootstepsComponent::FoliageInteractorSweep() {
}

void UTIFootstepsComponent::FireEffectTraceAsDebug(USkeletalMeshComponent* Mesh, UCapsuleComponent* Capsule, float Growth, UDataTable* VocalDataTable, bool bEatingCorpse, bool bEatingPlant, bool bLargeLeaves, bool bEatingGorePiece, bool bGorePieceSolid, EGoreType GoreTypePiece, FName BoneName, bool IsRight, FName EffectRowName, bool bIsBodyImpact, bool bIsFootstep, bool bIsDrag, bool bIsHuman, bool bIsVocal, bool bIsHeavy, bool bIsWebbed, int32 MetaIndex, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Pitch, float Volume, bool bRespectBoneRotation, bool bAttachDecal, bool bAttachParticle) {
}

void UTIFootstepsComponent::FireEffectTrace(FName BoneName, bool IsRight, FName EffectRowName, bool bIsBodyImpact, bool bIsFootstep, bool bIsDrag, bool bIsHuman, bool bIsVocal, bool bIsHeavy, bool bIsWebbed, int32 MetaIndex, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Pitch, float Volume, bool bRespectBoneRotation, bool bAttachDecal, bool bIsHillSlide, bool bIsSlide) {
}

void UTIFootstepsComponent::FireCharacterEffectAndSounds(FName EffectName, bool bIsVocal, FName BoneName, ATICharacterBase* OwnerCharacter, bool bIsImpact, FVector ImpactPoint, FRotator ImpactRotation, bool bRespectBoneRotation, bool bEnableUnderwater, bool bEnableOnWaterSurface, float Volume, float Pitch, bool bAttachParticle, int32 MetaIndex) {
}

void UTIFootstepsComponent::ExternalDeactivationEndOverlap() {
}

void UTIFootstepsComponent::CheckToSpawnNearbyEnvSounds() {
}

bool UTIFootstepsComponent::CanPaintGrass() {
    return false;
}

void UTIFootstepsComponent::AsyncSweep() {
}

void UTIFootstepsComponent::AdjustFootprint(bool IsRightFoot, bool IsFrontFoot, bool bAttach) {
}

