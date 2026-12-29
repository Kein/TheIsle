#include "TIHumanBase.h"
#include "Components/SkeletalMeshComponent.h"
#include "TIEquipmentComponent.h"
#include "Components/SceneCaptureComponent2D.h"
#include "TIHumanMovementComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "Net/UnrealNetwork.h"

ATIHumanBase::ATIHumanBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIHumanMovementComponent>(TEXT("CharMoveComp"))) {
    this->BodyMeshCalfL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshCalfL"));
    this->BodyMeshCalfR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshCalfR"));
    this->BodyMeshFootL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshFootL"));
    this->BodyMeshFootR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshFootR"));
    this->BodyMeshHandsL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshHandsL"));
    this->BodyMeshHandsR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshHandsR"));
    this->BodyMeshHead = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshHead"));
    this->BodyMeshLowerArmsL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshLowerArmsL"));
    this->BodyMeshLowerArmsR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshLowerArmsR"));
    this->BodyMeshLowerBody = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshLowerBody"));
    this->BodyMeshThighsL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshThighsL"));
    this->BodyMeshThighsR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshThighsR"));
    this->BodyMeshUpperArmsL = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshUpperArmsL"));
    this->BodyMeshUpperArmsR = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BodyMeshUpperArmsR"));
    this->EquipmentComponent = CreateDefaultSubobject<UTIEquipmentComponent>(TEXT("EquipmentComponent"));
    this->InventorySceneCapture = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("InventorySceneCapture"));
    SetNetCullDistanceSquared(1.849e+09f);
    this->DefaultNetCullDistance = 1.849e+09f;
    this->AutosaveRate = 117.15445f;  // UHT_WARN: differs in the --compare-jmap dump (there: 75.21836): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->CheckSumBodyMeshTorso = 0;
    this->CheckSumBodyMeshLowerBody = 0;
    this->CheckSumBodyMeshHead = 0;
    this->CheckSumBodyMeshThighsL = 0;
    this->CheckSumBodyMeshThighsR = 0;
    this->CheckSumBodyMeshCalfL = 0;
    this->CheckSumBodyMeshCalfR = 0;
    this->CheckSumBodyMeshFootL = 0;
    this->CheckSumBodyMeshFootR = 0;
    this->CheckSumBodyMeshUpperArmsL = 0;
    this->CheckSumBodyMeshUpperArmsR = 0;
    this->CheckSumBodyMeshLowerArmsL = 0;
    this->CheckSumBodyMeshLowerArmsR = 0;
    this->CheckSumBodyMeshHandsL = 0;
    this->CheckSumBodyMeshHandsR = 0;
    this->HandsChildActor = nullptr;
    this->SimulatedProxyPitchTarget = 0.0f;
    this->YawTarget = 0.0f;
    this->bCanAim = false;
    this->bAimWithInertia = false;
    this->bWantsAimSights = false;
    this->WalkingMinPitch = -90.0f;
    this->WalkingMaxPitch = 90.0f;
    this->CrouchMinPitch = -90.0f;
    this->CrouchMaxPitch = 90.0f;
    this->ProneMinPitch = -90.0f;
    this->ProneMaxPitch = 90.0f;
    this->PitchLockType = EPitchLockType::EPLT_Walking;
    this->bConnectedHandIsActive = false;
    this->bConnectedHandIsRight = false;
    this->PitchRecoil = 0.0f;
    this->PitchRecoilVariance = 0.05f;
    this->PitchRecoilMax = 10.0f;
    this->PitchRecoilRecovery = 30.0f;
    this->PitchRecoilRecoveryConversion = 0.25f;
    this->YawRecoilRange = 0.0f;
    this->YawRecoilMax = 5.0f;
    this->YawRecoilRecovery = 30.0f;
    this->ProjectileGeneratedID = 0;
    this->ProjectileGeneratedMaxID = 50;
    this->ProjectileMaxStartDistance = 1500.0f;
    this->ProjectileMaxTimeDifference = 1.0f;
    this->ProjectileRequiredDotDifference = 0.0f;
    this->ReplayCameraRotation = FRotator(0.0, 0.0, 0.0);
    this->bIsProne = false;
    this->HumanMovement = Cast<UTIHumanMovementComponent>(GetCharacterMovement());
    this->CurrentWeaponMaxAmmo = 0;
    this->CurrentWeaponAmmo = 0;
    this->ShootParticles = nullptr;
    this->WeaponAimOffsetStabilizationSpeed = 0.0f;
    this->WeaponAimOffsetPitch = 0.0f;
    this->WeaponAimOffsetYaw = 0.0f;
    this->BodyMeshCalfL->SetupAttachment(GetMesh());
    this->BodyMeshCalfR->SetupAttachment(GetMesh());
    this->BodyMeshFootL->SetupAttachment(GetMesh());
    this->BodyMeshFootR->SetupAttachment(GetMesh());
    this->BodyMeshHandsL->SetupAttachment(GetMesh());
    this->BodyMeshHandsR->SetupAttachment(GetMesh());
    this->BodyMeshHead->SetupAttachment(GetMesh());
    this->BodyMeshLowerArmsL->SetupAttachment(GetMesh());
    this->BodyMeshLowerArmsR->SetupAttachment(GetMesh());
    this->BodyMeshLowerBody->SetupAttachment(GetMesh());
    this->BodyMeshThighsL->SetupAttachment(GetMesh());
    this->BodyMeshThighsR->SetupAttachment(GetMesh());
    this->BodyMeshUpperArmsL->SetupAttachment(GetMesh());
    this->BodyMeshUpperArmsR->SetupAttachment(GetMesh());
    this->InventorySceneCapture->SetupAttachment(GetMesh());
    this->SpringArm->SetupAttachment(this->BodyMeshHead, TEXT("FaceEyeSocket"));
}

void ATIHumanBase::UpdateYawTarget() {
}

void ATIHumanBase::UpdateBodyHiding(bool bApplyRecord, const FBodyPartHideRecord& Record) {
}

void ATIHumanBase::SpawnBulletTrace(const FVector& Start, const FVector& End) {
}

void ATIHumanBase::SetYawTarget(float NewYawTarget) {
}

void ATIHumanBase::SetSimulatedProxyPitchTarget() {
}

void ATIHumanBase::SetPitchLockType(EPitchLockType NewPitchLockType) {
}

void ATIHumanBase::SetPitchLock(float NewWalkingMinPitch, float NewWalkingMaxPitch, float NewCrouchMinPitch, float NewCrouchMaxPitch, float NewProneMinPitch, float NewProneMaxPitch) {
}

void ATIHumanBase::SetPendingRemoveAnimLinkedLayer(TSubclassOf<UAnimInstance> AnimLinkedLayerToRemove) {
}

void ATIHumanBase::SetPendingAddAnimLinkedLayer(TSubclassOf<UAnimInstance> AnimLinkedLayerToAdd) {
}

void ATIHumanBase::SetConnectedHands(bool bNewConnectedHandIsRight) {
}

void ATIHumanBase::SetAimingEquippedParams(bool bNewAim, bool bNewAimWithInertia) {
}

void ATIHumanBase::SetAimingDownSights(bool bNewWantsAimSights) {
}

void ATIHumanBase::ServerSpawnBulletTrace_Implementation(const FVector& Start, const FVector& End) {
}

void ATIHumanBase::RecordServerShotData(FTIServerProjectileShoot ShotData, TSubclassOf<ATIBaseProjectile> ProjectileClass) {
}

void ATIHumanBase::OnRep_IsProne() {
}

void ATIHumanBase::OnGenericAbilityGranted(TSubclassOf<UGameplayAbility> GrantedAbility) {
}

void ATIHumanBase::MulticastSpawnBulletTrace_Implementation(const FVector& Start, const FVector& End) {
}

void ATIHumanBase::MulticastItemUsedCustomUnreliable_Implementation(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload) {
}

void ATIHumanBase::MulticastItemUsedCustomReliable_Implementation(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload) {
}

bool ATIHumanBase::HandleItemUsedCustom(int32 ItemId, FGameplayTag PayloadType, const TArray<uint8>& Payload) {
    return false;
}

float ATIHumanBase::GetYawTarget() {
    return 0;
}

float ATIHumanBase::GetYawRecoilWithVariance() {
    return 0;
}

FRotator ATIHumanBase::GetWeaponAimOffset() {
    return {};
}

float ATIHumanBase::GetPitchTarget() {
    return 0;
}

float ATIHumanBase::GetPitchRecoilWithVariance() {
    return 0;
}

float ATIHumanBase::GetPitchRecoil() {
    return 0;
}

AActor* ATIHumanBase::GetItemChildActorFromID(int32 ItemId) const {
    return nullptr;
}

UTIHumanMovementComponent* ATIHumanBase::GetHumanMovement() const {
    return nullptr;
}

UAnimInstance* ATIHumanBase::GetHumanAnimInstance() const {
    return nullptr;
}

int32 ATIHumanBase::GetCurrentWeaponMaxAmmo() {
    return 0;
}

int32 ATIHumanBase::GetCurrentWeaponAmmo() {
    return 0;
}

bool ATIHumanBase::GetConnectedHandIsRight() const {
    return false;
}

uint8 ATIHumanBase::GenerateProjectileID() {
    return 0;
}

void ATIHumanBase::ExitProne(bool bClientSimulation) {
}

void ATIHumanBase::EnterProne(bool bClientSimulation) {
}

void ATIHumanBase::ClearPitchLock() {
}

void ATIHumanBase::ClearConnectedHands() {
}

void ATIHumanBase::ClearAimingEquippedParams() {
}

bool ATIHumanBase::CanTurn() {
    return false;
}

bool ATIHumanBase::CanProne() const {
    return false;
}

void ATIHumanBase::ApplyDamageFromProjectile_Implementation(const FTIServerProjectileHitRequest& ShotData) {
}
bool ATIHumanBase::ApplyDamageFromProjectile_Validate(const FTIServerProjectileHitRequest& ShotData) {
    return true;
}

void ATIHumanBase::AddYawRecoil(float AdditionalYawRecoil) {
}

void ATIHumanBase::AddWeaponAimOffset(float Pitch, float Yaw) {
}

void ATIHumanBase::AddPitchRecoil(float AdditionalPitchRecoil) {
}

void ATIHumanBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIHumanBase, SimulatedProxyPitchTarget);
    DOREPLIFETIME(ATIHumanBase, YawTarget);
    DOREPLIFETIME(ATIHumanBase, bCanAim);
    DOREPLIFETIME(ATIHumanBase, bAimWithInertia);
    DOREPLIFETIME(ATIHumanBase, bWantsAimSights);
    DOREPLIFETIME(ATIHumanBase, ReplayCameraRotation);
    DOREPLIFETIME(ATIHumanBase, bIsProne);
    DOREPLIFETIME(ATIHumanBase, CurrentWeaponMaxAmmo);
}

