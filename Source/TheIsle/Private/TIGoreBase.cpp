#include "TIGoreBase.h"
#include "PhysicsEngine/PhysicsConstraintComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

ATIGoreBase::ATIGoreBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PhysicsCons = CreateDefaultSubobject<UPhysicsConstraintComponent>(TEXT("PhysicsConstraint"));
    this->ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
    this->BoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("SceneComponent"));
    SetRootComponent(this->BoxComponent);
    this->SkeletalMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("SkeletalMesh"));
    this->StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->PrimaryActorTick.TickInterval = 1.0f;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(100000000.0f);
    SetNetUpdateFrequency(2.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->GoreType = EGoreType::EG_MeatChunk;
    this->PhysicsRefBoneName = TEXT("Meat01");
    this->CarriedRefBoneName = TEXT("Meat02");
    this->OrganType = EOrganType::ET_None;
    this->bIsSolid = false;
    this->WeightMultiplier = 1.0f;
    this->OriginalLocation = FVector(0.0, 0.0, 0.0);
    this->RottenAmount = 0.0f;
    this->bIsPickedUp = false;
    this->bIsStatic = false;
    this->bShouldBeDestroyed = false;
    this->bBeingPickedUp = false;
    this->bIsOrganAttached = false;
    this->bWasSwallowed = false;
    this->InternalMeshZValueOffset = 0.0f;
    this->bIsFloating = false;
    this->GoreWeight = 0.0f;
    this->GoreMaxFood = 0.0f;
    this->GoreFood = 0.0f;
    this->ExistingTimer = 600.0f;
    this->bUseRagdoll = true;
    this->EggType = ETIEggType::CarnivoreSmall;
    this->ConstructionScale3D = FVector(0.0, 0.0, 0.0);
    this->GoreFoodType = ETIFoodType::None;
    this->bCanGiveNutri = true;
    this->bIsJuvenileOnly = false;
    this->CorpseActorSource = nullptr;
    this->PlantActorSource = nullptr;
    this->SourceHighestNutrient = ENutrientType::EN_None;
    this->NutrientMultiplier = 1.1f;
    this->CarbProportion = 0.4f;
    this->ProteinProportion = 0.3f;
    this->LipidProportion = 0.3f;
    this->PhysicsCons->SetupAttachment(this->BoxComponent);
    this->SkeletalMesh->SetupAttachment(this->BoxComponent);
    this->StaticMesh->SetupAttachment(this->BoxComponent);
}

bool ATIGoreBase::WasSwallowed() const {
    return false;
}

void ATIGoreBase::UpdateRottenValue() {
}

void ATIGoreBase::UpdateGoreScale() {
}

void ATIGoreBase::TurnPhysicsOnIfSpawnedPickedUp() {
}

void ATIGoreBase::TurnPhysicsOn() {
}

void ATIGoreBase::SimplifiedPickUpEvent(bool bCapsuleSimulate) {
}

void ATIGoreBase::SetWeight(float NewWeight) {
}

void ATIGoreBase::SetWasSwallowed(bool bNewSwallowed) {
}

void ATIGoreBase::SetTimerDestroyGore() {
}

void ATIGoreBase::SetShouldBeDestroyed(bool bDestroy) {
}

void ATIGoreBase::SetRottenValue(float Value) {
}

void ATIGoreBase::SetNutrientFoodValue(ATICharacterBase* GoreSource) {
}

void ATIGoreBase::SetNonStatic() {
}

void ATIGoreBase::SetMaxFood(float NewFood) {
}

void ATIGoreBase::SetIsStatic(bool bStatic) {
}

void ATIGoreBase::SetIsPickedUp(bool bPickedUp) {
}

void ATIGoreBase::SetIsOrganAttached(bool bNewAttached) {
}

void ATIGoreBase::SetIsBeingPickedUp(bool bNewIsBeingPickedUp) {
}

void ATIGoreBase::SetGoreFoodType(ETIFoodType Type) {
}

void ATIGoreBase::SetFood(float NewFood) {
}

void ATIGoreBase::SetConstructionScale3D(FVector NewScale) {
}

void ATIGoreBase::SetCanGiveNutrients(bool bCanGive) {
}

void ATIGoreBase::ResetGore() {
}

void ATIGoreBase::PutAllGoreBodiesToSleep() {
}

void ATIGoreBase::OnRep_WasSwallowed() {
}

void ATIGoreBase::OnRep_ShouldBeDestroyed() {
}

void ATIGoreBase::OnRep_ScaleUpdated() {
}

void ATIGoreBase::OnRep_RottenChanged() {
}

void ATIGoreBase::OnRep_IsStatic() {
}

void ATIGoreBase::OnRep_IsPickedUp() {
}

void ATIGoreBase::OnRep_IsFloating() {
}

void ATIGoreBase::OnRep_FoodTypeChanged() {
}

void ATIGoreBase::OnFoodValueChanged(float NewestValue) {
}

bool ATIGoreBase::IsMeatType() {
    return false;
}

void ATIGoreBase::HandlePickUpEvent_Implementation(bool bCapsuleSimulate, FVector Scale, float MeshZValueOffset, bool bIsFish) {
}
bool ATIGoreBase::HandlePickUpEvent_Validate(bool bCapsuleSimulate, FVector Scale, float MeshZValueOffset, bool bIsFish) {
    return true;
}

float ATIGoreBase::GetWeight() const {
    return 0;
}

float ATIGoreBase::GetMaxFoodValue() {
    return 0;
}

bool ATIGoreBase::GetIsStatic() const {
    return false;
}

bool ATIGoreBase::GetIsPickedUp() const {
    return false;
}

bool ATIGoreBase::GetIsOrganAttached() const {
    return false;
}

bool ATIGoreBase::GetIsOpened() const {
    return false;
}

bool ATIGoreBase::GetIsBeingPickedUp() const {
    return false;
}

ETIFoodType ATIGoreBase::GetGoreFoodType() const {
    return {};
}

float ATIGoreBase::GetFoodValue() const {
    return 0;
}

FString ATIGoreBase::GetFoodTypeName() {
    return {};
}

ETIEggType ATIGoreBase::GetEggType() {
    return {};
}

FVector ATIGoreBase::GetConstructionScale3D() const {
    return {};
}

void ATIGoreBase::DropOnTheFloor_Implementation(ATICharacterBase* CharOwner, bool bServerSidePhysics) {
}
bool ATIGoreBase::DropOnTheFloor_Validate(ATICharacterBase* CharOwner, bool bServerSidePhysics) {
    return true;
}

void ATIGoreBase::DestroyGore() {
}

void ATIGoreBase::CheckWaterSurface() {
}

bool ATIGoreBase::CanGiveNutrients() const {
    return false;
}

void ATIGoreBase::AddRadialImpulse() {
}

void ATIGoreBase::ActiveFullRagdoll() {
}

void ATIGoreBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIGoreBase, RottenAmount);
    DOREPLIFETIME(ATIGoreBase, bIsPickedUp);
    DOREPLIFETIME(ATIGoreBase, bIsStatic);
    DOREPLIFETIME(ATIGoreBase, bShouldBeDestroyed);
    DOREPLIFETIME(ATIGoreBase, bBeingPickedUp);
    DOREPLIFETIME(ATIGoreBase, bIsOrganAttached);
    DOREPLIFETIME(ATIGoreBase, bWasSwallowed);
    DOREPLIFETIME(ATIGoreBase, InternalMeshZValueOffset);
    DOREPLIFETIME(ATIGoreBase, bIsFloating);
    DOREPLIFETIME(ATIGoreBase, GoreWeight);
    DOREPLIFETIME(ATIGoreBase, GoreMaxFood);
    DOREPLIFETIME(ATIGoreBase, GoreFood);
    DOREPLIFETIME(ATIGoreBase, ConstructionScale3D);
    DOREPLIFETIME(ATIGoreBase, GoreFoodType);
    DOREPLIFETIME(ATIGoreBase, bCanGiveNutri);
    DOREPLIFETIME(ATIGoreBase, CorpseActorSource);
    DOREPLIFETIME(ATIGoreBase, SourceHighestNutrient);
}

