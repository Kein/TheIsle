#include "TIDinosaurBase.h"
#include "Components/SphereComponent.h"
#include "TIDinosaurMovementComponent.h"
#include "Components/SceneComponent.h"
#include "TIAttributeSetDinosaur.h"
#include "Net/UnrealNetwork.h"

ATIDinosaurBase::ATIDinosaurBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UTIAttributeSetDinosaur>(TEXT("AttributeSetBase")).SetDefaultSubobjectClass<UTIDinosaurMovementComponent>(TEXT("CharMoveComp"))) {
    this->ClientMeshCollisionProximity = CreateDefaultSubobject<USphereComponent>(TEXT("ClientMeshCollisionProximity"));
    this->bUseControllerRotationYaw = false;
    this->GeneralSettings.DeathRefBoneName = TEXT("Ref");
    this->GeneralSettings.PickupSimulationBoneName = TEXT("DinoSpine01");
    this->GeneralSettings.AudioListeningBone = TEXT("DinoHead");
    this->GeneralSettings.MainRightLegBone = TEXT("DinoRightThigh");
    this->GeneralSettings.MainLeftLegBone = TEXT("DinoLeftThigh");
    this->GeneralSettings.MainRightHandBone = TEXT("DinoRightBicep");
    this->GeneralSettings.MainLeftHandBone = TEXT("DinoLeftBicep");
    this->GeneralSettings.MainTailBone = TEXT("DinoTail01");
    this->AutosaveRate = 65.01907f;  // UHT_WARN: differs in the --compare-jmap dump (there: 87.97937): randomized by the game at runtime, or build-dependent (e.g. a server build without UI assets)
    this->FatherId = 0;
    this->MotherId = 0;
    this->DinosaurAssets = nullptr;
    this->VisualGrowthCurve = nullptr;
    this->AbilityCharges = 0;
    this->MaxAbilityCharges = 0;
    this->bIndividualChargeRegeneration = false;
    this->AbilityChargeRechargeRate = 0.0f;
    this->DinosaurMovement = Cast<UTIDinosaurMovementComponent>(GetCharacterMovement());
    this->bIsSliding = false;
    this->HorizontalCameraYawOffset = nullptr;
    this->DownwardsCameraYawOffset = nullptr;
    this->UpwardsCameraYawOffset = nullptr;
    this->Up45CameraYawOffset = nullptr;
    this->HorizontalCameraYawOffsetZoomed = nullptr;
    this->DownwardsCameraYawOffsetZoomed = nullptr;
    this->UpwardsCameraYawOffsetZoomed = nullptr;
    this->Up45CameraYawOffsetZoomed = nullptr;
    this->LookBaseOffsetX = 0.0f;
    this->LookBaseOffsetZ = 0.0f;
    this->LookSideOffsetX = 0.0f;
    this->LookBackOffsetX = 0.0f;
    this->LookBackOffsetY = 0.0f;
    this->LookBackOffsetZ = 0.0f;
    this->CrouchCameraOffsetZ = 0.0f;
    this->CrouchCameraSmoothingTime = 0.2f;
    this->CurrentCrouchCameraOffsetZ = 0.0f;
    this->CrouchCameraOffsetVelocityZ = 0.0f;
    this->SidewaysOffsetSideSwitchSpeed = 4.0f;
    this->SidewaysOffsetMultiplier = 0.0f;
    this->DesiredCameraDistance = 1.0f;
    this->CurrentCameraDistance = 0.0f;
    this->ZoomingInterpSpeed = 5.0f;
    this->CameraArmLengthInterpSpeed = 12.0f;
    this->CameraRotationInterpSpeed = 12.0f;
    this->InteractionCameraSmoothGraceSeconds = 0.5f;
    this->ZoomSteps = 8.0f;
    this->CameraZoomInDistance = 0.0f;
    this->LeftRightOffsetAmount = 25.0f;
    this->CameraLockOffsetClamp = 45.0f;
    this->CameraLockRecenterSpeed = 6.0f;
    this->CameraRestingOffsetZ = -25.0f;
    this->CameraRestingOffsetInterpSpeed = 1.0f;
    this->CameraRestingOffsetTarget = 0.0f;
    this->CameraRestingOffsetAlpha = 0.0f;
    this->MinCameraDistance = 10.0f;
    this->MaxCameraDistance = 500.0f;
    this->CameraOffsetZ = 0.0f;
    this->CameraZoomedInForward = 0.0f;
    this->CameraZoomedInUp = 0.0f;
    this->bForceMinCameraDistance = false;
    this->bReplicateCameraZoom = false;
    this->ReplicatedZoomLevel = 0;
    this->LastInteractionCameraSmoothTime = -1.0f;
    this->bInteractionCameraSmoothActive = false;
    this->bInteractionInputActiveLastFrame = false;
    this->bPlayerLookInputActive = false;
    this->bInteractionSmoothSuppressedByLook = false;
    this->bUpdateAttributeFromTick = false;
    this->bHasSubadultStage = false;
    this->bHasElderStage = true;
    this->SizeStyleName = TEXT("Small");
    this->AgeAfterFullGrowthMinutes = 0.0f;
    this->Growth = 0.0f;
    this->GrowthAmount = 0.001666666f;
    this->HatchlingGrowthTimeMinutes = 15.0f;
    this->JuvenileGrowthTimeMinutes = 15.0f;
    this->SubadultGrowthTimeMinutes = 15.0f;
    this->AdultGrowthTimeMinutes = 15.0f;
    this->bSpawnAsAdult = false;
    this->bIsGrowthPaused = false;
    this->bIsFromNestingGround = false;
    this->NextGrowthTick = 0.0f;
    this->bIsAttackingBackwards = false;
    this->bIsSparOnCooldown = false;
    this->SparChargeCooldown = 2.0f;
    this->SparRechargeRate = 30.0f;
    this->StaminaRegenSparPushWalk = 0.0f;
    this->StaminaRegenSparPushTrot = 0.0f;
    this->StaminaRegenSparPushSprint = 0.0f;
    this->BlockStaminaCostBalanceName = TEXT("Stamina.BlockCost");
    this->bHasUnderwaterVocals = false;
    this->BiteTraceStartBone = TEXT("DinoSpine05");
    this->BiteTraceEndBone = TEXT("PickUpSocket");
    this->BiteTraceLength = 100.0f;
    this->BiteTraceSphereRadius = 25.0f;
    this->BiteTraceAngleLimit = 90.0f;
    this->BiteTraceDownwardsAngleLimit = 90.0f;
    this->bDrawBiteDebug = false;
    this->MendysBloomStacks = 0;
    this->DietGrowthFactor = 1.0f;
    this->HatchlingNutrientSourceGrowth = 2.0f;
    this->CourtedDinosaurId = -1;
    this->CourtedDinosaurName = TEXT("ERROR");
    this->CourtingResetDelay = 60.0f;
    this->EggClutchSize = 0;
    this->EggType = ETIEggType::CarnivoreSmall;
    this->EggGestationCost = 0.05f;
    this->EggGestationTime = 300.0f;
    this->EggIncubationTime = 300.0f;
    this->EggIncubationTimeMultiplier = 1.0f;
    this->bBuildOnNest = false;
    this->NestManagementTurnAngle = 0.0f;
    this->Nest = nullptr;
    this->CurrentScentRadius = 0.0f;
    this->FootprintScentFrequency = 10.0f;
    this->CorpseScentRangeMultiplier = 1.0f;
    this->NestScentRangeMultiplier = 1.0f;
    this->bIsInScentablePack = false;
    this->PackScentUpdateRate = 3.0f;
    this->FootprintEffectManager = nullptr;
    this->TrackedFootprintEffectManager = nullptr;
    this->BloodEffectManager = nullptr;
    this->bIsScenting = false;
    this->bIsScavenger = false;
    this->bIsBaby = false;
    this->BabySpawnClass = nullptr;
    this->bEnableClientMeshCollision = true;
    this->ClientMeshCollisionRangeMultiplier = 3.0f;
    this->bClientMeshCollisionActive = false;
    this->bSpawnNearAbundantFood = false;
    this->PlayerMigrationZone = nullptr;
    this->PreviousPlayerMigrationZone = nullptr;
    this->bZoneInheritedFromGroup = false;
    this->bCurrentZoneIsSpeciesOverride = false;
    this->ClientMeshCollisionProximity->SetupAttachment(GetRootComponent());
}

bool ATIDinosaurBase::UseSparCharge(float StaminaCost, float Multiplier) {
    return false;
}

void ATIDinosaurBase::UpdatePackScent() {
}

void ATIDinosaurBase::UpdateMalnutritionDebuffs() {
}

void ATIDinosaurBase::UpdateDefensePower() {
}

void ATIDinosaurBase::UpdateCameraLock(float DeltaSeconds) {
}

void ATIDinosaurBase::UpdateAttributeBaseValues(float PreviousGrowth, bool bComesFromResetAttributes) {
}

bool ATIDinosaurBase::TryConsumeAbilityCharge() {
    return false;
}

void ATIDinosaurBase::TryAssignFirstPlayerMigration() {
}

void ATIDinosaurBase::TickGrowth() {
}

void ATIDinosaurBase::StartRoarResetTimer() {
}

void ATIDinosaurBase::SpawnEggGore_Implementation(FTIEgg CurrentEggInfo, TSubclassOf<ATIGoreBase> EggClass) {
}
bool ATIDinosaurBase::SpawnEggGore_Validate(FTIEgg CurrentEggInfo, TSubclassOf<ATIGoreBase> EggClass) {
    return true;
}

bool ATIDinosaurBase::SpawnAsAdult() const {
    return false;
}

float ATIDinosaurBase::ShouldBuildOnNest() {
    return 0;
}

void ATIDinosaurBase::SetSparCharges(float NewSparCharges) {
}

void ATIDinosaurBase::SetServerLastNutrientEaten(ENutrientType NutrientType, float NutrientValue) {
}

void ATIDinosaurBase::SetScenting(bool bNewScenting) {
}

void ATIDinosaurBase::SetRestingCamera(bool bIsResting, float InterpSpeed) {
}

void ATIDinosaurBase::SetPlayerMigrationZone(ATIEdibleSpawner* NewZone, bool bFromGroup, bool bIsSpeciesOverride) {
}

void ATIDinosaurBase::SetNutrientsStruct(FNutrientsValues NewStruct, bool bForceReplication) {
}

void ATIDinosaurBase::SetNumberOfPrimeCondition6() {
}

void ATIDinosaurBase::SetNumberOfPrimeCondition5() {
}

void ATIDinosaurBase::SetNest_Implementation(ATINest* NewNest) {
}
bool ATIDinosaurBase::SetNest_Validate(ATINest* NewNest) {
    return true;
}

void ATIDinosaurBase::SetMaxSparCharges(float NewMaxSparCharges) {
}

void ATIDinosaurBase::SetJustInitiatedVariable() {
}

void ATIDinosaurBase::SetIsSliding(bool bNewIsSliding) {
}

void ATIDinosaurBase::SetIsInScentablePack(bool bNewScentablePack) {
}

void ATIDinosaurBase::SetIsFromNestingGround(bool bNewIsFromNestingGround) {
}

void ATIDinosaurBase::SetGrowth(float NewGrowth) {
}

void ATIDinosaurBase::SetForceMinCameraDistance(bool bNewForceMinCameraDistance) {
}

void ATIDinosaurBase::SetEligiblePrimeElderData(FEligiblePrimeElder NewData, bool bLogChanges) {
}

void ATIDinosaurBase::SetDefensePower(float NewDefensePower) {
}

void ATIDinosaurBase::SetCustomCollisionsByGrowth() {
}

void ATIDinosaurBase::SetCourtedDinosaurName(const FString& bNewCourtedDinosaurName) {
}

void ATIDinosaurBase::SetCourtedDinosaurId(int32 bNewCourtedDinosaurId, bool bStartResetTimer) {
}

void ATIDinosaurBase::SetClassToSpawnClientSide_Implementation(UClass* ClassToPass) {
}
bool ATIDinosaurBase::SetClassToSpawnClientSide_Validate(UClass* ClassToPass) {
    return true;
}

void ATIDinosaurBase::SetAttackPower(float NewAttackPower) {
}

void ATIDinosaurBase::SetAttackingBackwards(bool bNewIsAttackingBackwards) {
}

void ATIDinosaurBase::SetAncestorIds(TArray<int32> NewAncestorIds) {
}

void ATIDinosaurBase::SetAgeAfterFullGrowthMinutes(float NewAgeMinutes) {
}

void ATIDinosaurBase::ServerSetReplicatedZoomLevel_Implementation(uint8 NewZoomLevel) {
}

void ATIDinosaurBase::ServerSetPrimeEligible_Implementation(bool bNewEligible) {
}

void ATIDinosaurBase::ServerSetAgeAfterFullGrowthMinutes_Implementation(float NewAgeMinutes) {
}

void ATIDinosaurBase::ResetRoarFrequency() {
}

void ATIDinosaurBase::ResetEgg(int32 Index) {
}

void ATIDinosaurBase::ResetCourtship() {
}

void ATIDinosaurBase::RegenerateAbilityCharge() {
}

void ATIDinosaurBase::RechargeSparCharge() {
}

void ATIDinosaurBase::PrepareForElderReplication_Implementation() {
}

void ATIDinosaurBase::OnRep_Growth(float PreviousGrowth) {
}

void ATIDinosaurBase::OnRep_AgeAfterFullGrowthMinutes() {
}

void ATIDinosaurBase::OnEnteredPlayerMigrationZone() {
}

void ATIDinosaurBase::OnClientMeshCollisionProximityEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIDinosaurBase::OnClientMeshCollisionProximityBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATIDinosaurBase::LoadEggs(TArray<FTIEgg>& NewEggs) {
}

bool ATIDinosaurBase::IsSliding() {
    return false;
}

bool ATIDinosaurBase::IsScenting() {
    return false;
}

bool ATIDinosaurBase::IsQuadruped() {
    return false;
}

bool ATIDinosaurBase::IsPlantInMyActiveMigration(ATIEdiblePlant* Plant) const {
    return false;
}

bool ATIDinosaurBase::IsOnNest() const {
    return false;
}

bool ATIDinosaurBase::IsOnDiet(ETIFoodType& FoodTypeToCheck) {
    return false;
}

bool ATIDinosaurBase::IsMyActiveMigrationZone(ATIEdibleSpawner* Zone) const {
    return false;
}

bool ATIDinosaurBase::IsInScentablePack() {
    return false;
}

bool ATIDinosaurBase::IsInfertile() const {
    return false;
}

bool ATIDinosaurBase::IsGrowthPaused() const {
    return false;
}

bool ATIDinosaurBase::IsFamilyMember(ATIDinosaurBase* Dinosaur) {
    return false;
}

bool ATIDinosaurBase::IsFacingNest() const {
    return false;
}

bool ATIDinosaurBase::IsCeratopsian() {
    return false;
}

bool ATIDinosaurBase::IsBlocking() {
    return false;
}

bool ATIDinosaurBase::IsAttackingBackwards(FVector AttackerLocation) {
    return false;
}

void ATIDinosaurBase::HitScavengerParticles_Implementation(ATIAIWorldEventBase* AIHittableEvent) {
}
bool ATIDinosaurBase::HitScavengerParticles_Validate(ATIAIWorldEventBase* AIHittableEvent) {
    return true;
}

void ATIDinosaurBase::HitInteractableActor_Implementation(ATIInteractableActorBase* Interactable, UPrimitiveComponent* InstancedMesh) {
}
bool ATIDinosaurBase::HitInteractableActor_Validate(ATIInteractableActorBase* Interactable, UPrimitiveComponent* InstancedMesh) {
    return true;
}

void ATIDinosaurBase::HitFishSchool_Implementation(ATIFishSchool* FishSchool) {
}
bool ATIDinosaurBase::HitFishSchool_Validate(ATIFishSchool* FishSchool) {
    return true;
}

bool ATIDinosaurBase::HasUnderwaterVocals() const {
    return false;
}

float ATIDinosaurBase::GetVisualGrowth() const {
    return 0;
}

ATIScentEffectManager* ATIDinosaurBase::GetTrackedFootprintEffectManager() {
    return nullptr;
}

float ATIDinosaurBase::GetSpecialGauge() {
    return 0;
}

float ATIDinosaurBase::GetSparCharges() const {
    return 0;
}

float ATIDinosaurBase::GetRoarFrequencyValue() {
    return 0;
}

uint8 ATIDinosaurBase::GetReplicatedZoomLevel() {
    return 0;
}

float ATIDinosaurBase::GetProgressToNextVisualGrowthStage() const {
    return 0;
}

float ATIDinosaurBase::GetProgressToNextGrowthStage() const {
    return 0;
}

UAnimSequence* ATIDinosaurBase::GetPreviousGrowthBasedSequence(UAnimSequence* Hatchling, UAnimSequence* Juvenile, UAnimSequence* Subadult, UAnimSequence* Adult, UAnimSequence* Elder) const {
    return nullptr;
}

UAnimMontage* ATIDinosaurBase::GetPreviousGrowthBasedMontage(const FGrowthMontages& GrowthMontages) const {
    return nullptr;
}

UBlendSpace* ATIDinosaurBase::GetPreviousGrowthBasedBlendSpace(UBlendSpace* Hatchling, UBlendSpace* Juvenile, UBlendSpace* Subadult, UBlendSpace* Adult, UBlendSpace* Elder) const {
    return nullptr;
}

void ATIDinosaurBase::GetNutrientValues(float& ReturnBonesValue, float& ReturnCannibalValue, float& ReturnMagyValue, float& ReturnRottenValue, float& ReturnMushroomValue) {
}

float ATIDinosaurBase::GetNextGrowthTick() const {
    return 0;
}

float ATIDinosaurBase::GetNestScentRangeMultiplier() {
    return 0;
}

float ATIDinosaurBase::GetNestManagementTurnAngle() {
    return 0;
}

FVector ATIDinosaurBase::GetNestLocation() {
    return {};
}

ATINest* ATIDinosaurBase::GetNest() {
    return nullptr;
}

int32 ATIDinosaurBase::GetMendysBloomStacks() const {
    return 0;
}

float ATIDinosaurBase::GetMendysBloomDecayReduction() const {
    return 0;
}

float ATIDinosaurBase::GetMaxSparCharges() const {
    return 0;
}

bool ATIDinosaurBase::GetIsEligiblePrimeElder() {
    return false;
}

float ATIDinosaurBase::GetHatchlingNutrientSourceGrowth() {
    return 0;
}

float ATIDinosaurBase::GetGrowthTimePercentInMinutes() const {
    return 0;
}

float ATIDinosaurBase::GetGrowthTimePercent() const {
    return 0;
}

float ATIDinosaurBase::GetGrowthRate() {
    return 0;
}

UAnimSequence* ATIDinosaurBase::GetGrowthBasedSequence(UAnimSequence* Hatchling, UAnimSequence* Juvenile, UAnimSequence* Subadult, UAnimSequence* Adult, UAnimSequence* Elder) const {
    return nullptr;
}

UAnimMontage* ATIDinosaurBase::GetGrowthBasedMontage(const FGrowthMontages& GrowthMontages) const {
    return nullptr;
}

UBlendSpace* ATIDinosaurBase::GetGrowthBasedBlendSpace(UBlendSpace* Hatchling, UBlendSpace* Juvenile, UBlendSpace* Subadult, UBlendSpace* Adult, UBlendSpace* Elder) const {
    return nullptr;
}

float ATIDinosaurBase::GetGrowthAmount() const {
    return 0;
}

int32 ATIDinosaurBase::GetGestatedEggCount() const {
    return 0;
}

float ATIDinosaurBase::GetFootprintScentFrequency() {
    return 0;
}

ATIScentEffectManager* ATIDinosaurBase::GetFootprintEffectManager() {
    return nullptr;
}

ATIDinosaurBase* ATIDinosaurBase::GetFeedTarget() {
    return nullptr;
}

FEligiblePrimeElder ATIDinosaurBase::GetEligiblePrimeElderData() const {
    return {};
}

ETIEggType ATIDinosaurBase::GetEggType() {
    return {};
}

TArray<FTIEgg> ATIDinosaurBase::GetEggs() {
    return {};
}

int32 ATIDinosaurBase::GetEggIndexToLay() const {
    return 0;
}

float ATIDinosaurBase::GetEggIncubationTime() {
    return 0;
}

uint8 ATIDinosaurBase::GetEggClutchSize() {
    return 0;
}

UTIDinosaurMovementComponent* ATIDinosaurBase::GetDinosaurMovement() const {
    return nullptr;
}

UTIDinosaurAssets* ATIDinosaurBase::GetDinosaurAssets() {
    return nullptr;
}

float ATIDinosaurBase::GetCurrentVisualGrowthInterpolatedValue(float Hatchling, float Juvenile, float Subadult, float Adult, float Elder) {
    return 0;
}

FString ATIDinosaurBase::GetCourtedDinosaurName() {
    return {};
}

int32 ATIDinosaurBase::GetCourtedDinosaurId() {
    return 0;
}

float ATIDinosaurBase::GetCorpseScentRangeMultiplier() {
    return 0;
}

ATIScentEffectManager* ATIDinosaurBase::GetBloodEffectManager() {
    return nullptr;
}

TArray<int32> ATIDinosaurBase::GetAncestorsIds() {
    return {};
}

float ATIDinosaurBase::GetAgingAlpha() const {
    return 0;
}

float ATIDinosaurBase::GetAgeAfterFullGrowthMinutes() const {
    return 0;
}

uint8 ATIDinosaurBase::GetAbilityCharges() const {
    return 0;
}

FName ATIDinosaurBase::GetAbilityAnimRowNameBasedOnGrowth(FName AdultRowName, FName SubAdultRowName, FName JuvRowName, FName HatchlingRowName) const {
    return {};
}

void ATIDinosaurBase::GestateEggs() {
}

void ATIDinosaurBase::GestateEgg_Implementation(int32 Index) {
}

void ATIDinosaurBase::FinishSparCooldown() {
}

void ATIDinosaurBase::FindNest() {
}

void ATIDinosaurBase::ExpirePlayerMigrationZone() {
}

void ATIDinosaurBase::ExecuteMuscleSpasm(float Chance) {
}

void ATIDinosaurBase::DrawBiteDebugLines_Implementation(UWorld* World, FVector Start, FVector End, float Radius, FLinearColor Color, float LineThickness) {
}
bool ATIDinosaurBase::DrawBiteDebugLines_Validate(UWorld* World, FVector Start, FVector End, float Radius, FLinearColor Color, float LineThickness) {
    return true;
}

void ATIDinosaurBase::ClientUpdateMutations() {
}

void ATIDinosaurBase::ClientFinishBlock_Implementation() {
}

void ATIDinosaurBase::ClearMendysBloomStacks() {
}

void ATIDinosaurBase::CheckAndApplyNutrientBoost() {
}

bool ATIDinosaurBase::CanUseUseSparCharge(float StaminaCost, float Multiplier) {
    return false;
}

bool ATIDinosaurBase::CanManageMoundNest() const {
    return false;
}

bool ATIDinosaurBase::CanManageDebrisNest() const {
    return false;
}

bool ATIDinosaurBase::CanLayEggs() const {
    return false;
}

bool ATIDinosaurBase::CanGrazeAndMove() {
    return false;
}

bool ATIDinosaurBase::CanGestateEggs() {
    return false;
}

bool ATIDinosaurBase::CanConsumeAbilityCharge() const {
    return false;
}

void ATIDinosaurBase::CancelElderReplication_Implementation() {
}

void ATIDinosaurBase::CancelCourtshipReset() {
}

bool ATIDinosaurBase::CanBuildMoundNest() const {
    return false;
}

bool ATIDinosaurBase::CanBuildDebrisNest() const {
    return false;
}

bool ATIDinosaurBase::CanBlockAttack() {
    return false;
}

void ATIDinosaurBase::BlockAttack() {
}

void ATIDinosaurBase::AddRoarFrequency(float Increase) {
}

void ATIDinosaurBase::AddNutrient(ETIFoodType FoodTypeToAdd, float NutrientValue, ENutrientType NutrientToOverride, ATICharacterBase* Source, ATIGoreBase* PieceSource) {
}

void ATIDinosaurBase::AddMendysBloomStack(float ReductionPerStack, int32 MaxStacks, float DurationSeconds) {
}

void ATIDinosaurBase::AddAncestorId(int32 NewAncestorId) {
}

void ATIDinosaurBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIDinosaurBase, AncestorIds);
    DOREPLIFETIME(ATIDinosaurBase, bIsSliding);
    DOREPLIFETIME(ATIDinosaurBase, ReplicatedZoomLevel);
    DOREPLIFETIME(ATIDinosaurBase, AgeAfterFullGrowthMinutes);
    DOREPLIFETIME(ATIDinosaurBase, EligiblePrimeElderData);
    DOREPLIFETIME(ATIDinosaurBase, Growth);
    DOREPLIFETIME(ATIDinosaurBase, bIsAttackingBackwards);
    DOREPLIFETIME(ATIDinosaurBase, MendysBloomStacks);
    DOREPLIFETIME(ATIDinosaurBase, NutrientsStruct);
    DOREPLIFETIME(ATIDinosaurBase, CourtedDinosaurId);
    DOREPLIFETIME(ATIDinosaurBase, CourtedDinosaurName);
    DOREPLIFETIME(ATIDinosaurBase, Eggs);
    DOREPLIFETIME(ATIDinosaurBase, Nest);
    DOREPLIFETIME(ATIDinosaurBase, bIsInScentablePack);
    DOREPLIFETIME(ATIDinosaurBase, bIsScenting);
    DOREPLIFETIME(ATIDinosaurBase, PlayerMigrationZone);
    DOREPLIFETIME(ATIDinosaurBase, bZoneInheritedFromGroup);
    DOREPLIFETIME(ATIDinosaurBase, bCurrentZoneIsSpeciesOverride);
}

