#include "TINest.h"
#include "Components/AudioComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/SceneComponent.h"
#include "TIDinosaurBase.h"
#include "Net/UnrealNetwork.h"

ATINest::ATINest(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Audio = CreateDefaultSubobject<UAudioComponent>(TEXT("AudioComponent"));
    this->CollisionMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CollisionMesh"));
    this->HitBox = CreateDefaultSubobject<UBoxComponent>(TEXT("HitBox"));
    this->NestMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("NestMesh"));
    SetRootComponent(CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent")));
    this->PrimaryActorTick.bCanEverTick = true;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(1e+10f);
    SetNetUpdateFrequency(2.0f);
    this->ShakeCurve = nullptr;
    this->EggMesh = nullptr;
    this->EggType = ETIEggType::CarnivoreSmall;
    this->Stage = 0;
    this->DamageTaken = 0;
    this->StolenEggReturnRange = 400.0f;
    this->Radius = 100.0f;
    this->Temperature = 100;
    this->IncubationTime = 900.0f;
    this->IncubationDecrementScale = 5.0f;
    this->bIsOpen = false;
    this->bNestingGround = false;
    this->bIsSelfDestructing = false;
    this->OwnerClass = ATIDinosaurBase::StaticClass();
    this->MaleId = 0;
    this->FemaleId = 0;
    this->bIsAINest = false;
    this->GroupId = 0;
    this->MaleOwner = nullptr;
    this->FemaleOwner = nullptr;
    this->ActiveScenter = nullptr;
    this->MalebIsCannibal = false;
    this->FemalebIsCannibal = false;
    this->SelfDestructTime = 3600.0f;
    this->TemperatureDropRate = 0.0f;
    this->UpdateRate = 10.0f;
    this->FadeDuration = 0.5f;
    this->bShookEgg = false;
    this->Audio->SetupAttachment(GetRootComponent());
    this->CollisionMesh->SetupAttachment(GetRootComponent());
    this->HitBox->SetupAttachment(GetRootComponent());
    this->NestMesh->SetupAttachment(GetRootComponent());
}

void ATINest::UpdateTemperature() {
}

void ATINest::UpdateCollision() {
}

void ATINest::Update() {
}

void ATINest::StopAudio_Implementation() {
}
bool ATINest::StopAudio_Validate() {
    return true;
}

bool ATINest::ShouldTick() {
    return false;
}

void ATINest::ShakeEgg_Implementation(int32 Index) {
}
bool ATINest::ShakeEgg_Validate(int32 Index) {
    return true;
}

void ATINest::SetStage(uint8 NewStage) {
}

void ATINest::SetOwnerClass(TSubclassOf<ATIDinosaurBase> NewOwnerClass) {
}

void ATINest::SetOccupiedEgg(int32 Index, ATICharacterBase* Character) {
}

void ATINest::SetMaleId(int32 NewMaleId) {
}

void ATINest::SetMaleCustomizerData(const FCustomizerDataBase& CustomizerData) {
}

void ATINest::SetIncubationTime(int32 NewIncubationTime) {
}

void ATINest::SetGroupID(int32 NewGroupId) {
}

void ATINest::SetFemaleId(int32 NewFemaleId) {
}

void ATINest::SetFemaleCustomizerData(const FCustomizerDataBase& CustomizerData) {
}

void ATINest::SetEggPrivate(int32 Index, bool bPrivate) {
}

void ATINest::SetDinosaurOwner(ATIDinosaurBase* DinosaurOwner) {
}

void ATINest::SetAINest(bool bNewAINest) {
}

void ATINest::SelfDestructDestroy() {
}

void ATINest::SelfDestruct() {
}

void ATINest::RestartSelfDestruct() {
}

bool ATINest::ResetEggs() {
    return false;
}

bool ATINest::RequiresDebris() {
    return false;
}

bool ATINest::RequiresAttention() {
    return false;
}

void ATINest::RemoveJoinRequestFrom(APlayerController* Controller) {
}

void ATINest::RemoveEgg(int32 Index) {
}

void ATINest::PlayAudio_Implementation() {
}
bool ATINest::PlayAudio_Validate() {
    return true;
}

void ATINest::OnRep_Stage() {
}

void ATINest::OnRep_SelfDestruct() {
}

void ATINest::OnRep_EggsViable() {
}

void ATINest::OnRep_Eggs() {
}

bool ATINest::Manage() {
    return false;
}

float ATINest::IsSelfDestructing() {
    return 0;
}

bool ATINest::IsReadyForEggs() {
    return false;
}

float ATINest::IsOpen() {
    return 0;
}

bool ATINest::IsManageable() {
    return false;
}

bool ATINest::IsInNestingGround() const {
    return false;
}

bool ATINest::IsBuildable() {
    return false;
}

bool ATINest::IsBlocked(const FString& SteamId) {
    return false;
}

bool ATINest::IsAINest() const {
    return false;
}

bool ATINest::HasRottenEggs() {
    return false;
}

bool ATINest::HasOnlyRottenEggs() {
    return false;
}

int32 ATINest::GetViableEggCount() {
    return 0;
}

uint8 ATINest::GetTemperature() {
    return 0;
}

uint8 ATINest::GetStage() {
    return 0;
}

TArray<FName> ATINest::GetSockets() const {
    return {};
}

float ATINest::GetRadius() {
    return 0;
}

int32 ATINest::GetPublicEggIndex() {
    return 0;
}

int32 ATINest::GetPublicEggCount() {
    return 0;
}

float ATINest::GetProgress() {
    return 0;
}

int32 ATINest::GetPrivateEggIndex() {
    return 0;
}

TSubclassOf<ATIDinosaurBase> ATINest::GetOwnerClass() {
    return {};
}

USkeletalMeshComponent* ATINest::GetNestMesh() const {
    return nullptr;
}

ATIDinosaurBase* ATINest::GetMaleOwner() {
    return nullptr;
}

FString ATINest::GetMaleName() const {
    return {};
}

FReplicatedMutationsData ATINest::GetMaleMutationData() {
    return {};
}

bool ATINest::GetMaleIsCannibal() {
    return false;
}

int32 ATINest::GetMaleId() {
    return 0;
}

FCustomizerDataBase ATINest::GetMaleCustomizerData() {
    return {};
}

int32 ATINest::GetGroupID() {
    return 0;
}

ATIDinosaurBase* ATINest::GetFemaleOwner() {
    return nullptr;
}

FString ATINest::GetFemaleName() const {
    return {};
}

FReplicatedMutationsData ATINest::GetFemaleMutationData() {
    return {};
}

bool ATINest::GetFemaleIsCannibal() {
    return false;
}

int32 ATINest::GetFemaleId() {
    return 0;
}

FCustomizerDataBase ATINest::GetFemaleCustomizerData() {
    return {};
}

ETIEggType ATINest::GetEggType() const {
    return {};
}

TArray<bool> ATINest::GetEggsViable() const {
    return {};
}

TArray<bool> ATINest::GetEggsPrivate() const {
    return {};
}

TArray<FTIEgg> ATINest::GetEggs() const {
    return {};
}

TArray<ATICharacterBase*> ATINest::GetEggOccupiers() const {
    return {};
}

TArray<FTINestJoinRequest> ATINest::GetEggJoinRequests() const {
    return {};
}

int32 ATINest::GetEggIndexForPickup(ATICharacterBase* Character) const {
    return 0;
}

int32 ATINest::GetEggCount() {
    return 0;
}

TArray<UStaticMeshComponent*> ATINest::GetEggComponents() const {
    return {};
}

EDietTier ATINest::GetDietTier() const {
    return {};
}

FString ATINest::GetCode() {
    return {};
}

TArray<FName> ATINest::GetClosedNestHatchSocket() const {
    return {};
}

int32 ATINest::GetAvailableAIHatchEggIndex() const {
    return 0;
}

TArray<int32> ATINest::GetAncestorIds() {
    return {};
}

void ATINest::ForceSetMaleDataFromCharacter(ATIDinosaurBase* SourceCharacter) {
}

void ATINest::ForceSetFemaleDataFromCharacter(ATIDinosaurBase* SourceCharacter) {
}

void ATINest::FindOwner() {
}

void ATINest::DeclineJoinRequest(int32 Index) {
}

void ATINest::Damage(ATICharacterBase* Attacker, uint8 NewDamage) {
}

void ATINest::BreakEgg_Implementation(int32 Index) {
}
bool ATINest::BreakEgg_Validate(int32 Index) {
    return true;
}

void ATINest::BlockJoinRequest(int32 Index) {
}

bool ATINest::AddJoinRequest(APlayerController* Controller, const FString& SteamId, const FString& Name, bool bPrivateFirst) {
    return false;
}

void ATINest::AddEgg(int32 Index) {
}

void ATINest::AcceptJoinRequest(int32 Index) {
}

void ATINest::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATINest, Stage);
    DOREPLIFETIME(ATINest, Eggs);
    DOREPLIFETIME(ATINest, EggsViable);
    DOREPLIFETIME(ATINest, EggsPrivate);
    DOREPLIFETIME(ATINest, EggJoinRequests);
    DOREPLIFETIME(ATINest, EggOccupiers);
    DOREPLIFETIME(ATINest, Temperature);
    DOREPLIFETIME(ATINest, bIsSelfDestructing);
    DOREPLIFETIME(ATINest, MaleName);
    DOREPLIFETIME(ATINest, FemaleName);
    DOREPLIFETIME(ATINest, bIsAINest);
    DOREPLIFETIME(ATINest, GroupId);
    DOREPLIFETIME(ATINest, Code);
}

