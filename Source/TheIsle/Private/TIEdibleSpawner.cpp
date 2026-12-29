#include "TIEdibleSpawner.h"
#include "Components/SplineComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"

ATIEdibleSpawner::ATIEdibleSpawner(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AreaSpline = CreateDefaultSubobject<USplineComponent>(TEXT("AreaSpline"));
    this->Box = CreateDefaultSubobject<UBoxComponent>(TEXT("Box"));
    this->SceneRootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRootComponent"));
    SetRootComponent(this->SceneRootComponent);
    this->Sphere = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetUpdateFrequency(1.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->NetPriority = 3.0f;
    this->EdiblePlantClassToSpawn = nullptr;
    this->bShouldUseMigration = true;
    this->AreaShape = EShapes::E_Sphere;
    this->bUseGradientSpawn = false;
    this->AllHerbivoresList.Add(ETIFoodType::Tenontosaurus);
    this->AllHerbivoresList.Add(ETIFoodType::Dryosaurus);
    this->AllHerbivoresList.Add(ETIFoodType::Stegosaurus);
    this->AllHerbivoresList.Add(ETIFoodType::Hypsilophodon);
    this->AllHerbivoresList.Add(ETIFoodType::Pachycephalosaurus);
    this->AllHerbivoresList.Add(ETIFoodType::Gallimimus);
    this->AllHerbivoresList.Add(ETIFoodType::Beipiaosaurus);
    this->AllHerbivoresList.Add(ETIFoodType::Diabloceratops);
    this->AllHerbivoresList.Add(ETIFoodType::Maiasaura);
    this->AllHerbivoresList.Add(ETIFoodType::Triceratops);
    this->bShouldZoneSpawnPlants = true;
    this->bEligibleForSpeciesMigration = true;
    this->bEligibleForPlayerMigration = true;
    this->bJuvenilesZone = false;
    this->bCarnivoreSanctuary = false;
    this->SanctuaryAIZone = nullptr;
    this->SanctuaryWorldSpawner = nullptr;
    this->MigrationSpawnMultiplier = 1;
    this->bBecameMassMigration = false;
    this->bStayActive = false;
    this->AmountToBeSpawned = 30;
    this->BaseAmountToBeSpawned = 30;
    this->MinimumZoneAmountToBeSpawned = 15;
    this->FoodRespawnTimeMultiplier = 1.0f;
    this->NumberOfActivations = 0;
    this->MasterMigrationZone = nullptr;
    this->MigrationManager = nullptr;
    this->bMigrateHere = false;
    this->MinPlantSpacing = 150.0f;
    this->AreaSpline->SetupAttachment(this->SceneRootComponent);
    this->Box->SetupAttachment(this->SceneRootComponent);
    this->Sphere->SetupAttachment(this->SceneRootComponent);
}

void ATIEdibleSpawner::UnregisterPlayerMigration(ATIDinosaurBase* Dino) {
}

void ATIEdibleSpawner::StopStayActive() {
}

void ATIEdibleSpawner::SetupNewMigrationHere(bool bActivateMigration, TSet<ETIFoodType> DinoTypes) {
}

void ATIEdibleSpawner::SetToStayActive() {
}

void ATIEdibleSpawner::SetStayActive(bool bNewStayActive) {
}

void ATIEdibleSpawner::SetMigrationActiveFromLoad() {
}

void ATIEdibleSpawner::SetMigrationActive(bool bActivate) {
}

void ATIEdibleSpawner::RunClusterLogic(FVector SpawnOrigin) {
}

void ATIEdibleSpawner::RetrySpawn() {
}

void ATIEdibleSpawner::RespawnSinglePlant(TSubclassOf<ATIEdiblePlant> PlantClass) {
}

void ATIEdibleSpawner::RemoveSpeciesFromZone(ETIFoodType Species) {
}

void ATIEdibleSpawner::RemoveMigrationDinoType(ETIFoodType DinoTypeToRemove) {
}

void ATIEdibleSpawner::RemoveFromArrayAndDestroy(ATIEdiblePlant* PlantActor) {
}

void ATIEdibleSpawner::RegisterPlayerMigration(ATIDinosaurBase* Dino) {
}

void ATIEdibleSpawner::OnSanctuaryAISpawned(ATICharacterBase* Character) {
}

void ATIEdibleSpawner::OnRespawnRetry() {
}

void ATIEdibleSpawner::OnRep_MigrateHere() {
}

void ATIEdibleSpawner::OnEndSphereOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIEdibleSpawner::OnEndBoxOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIEdibleSpawner::OnBeginSphereOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATIEdibleSpawner::OnBeginBoxOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATIEdibleSpawner::MainSpawnEvent() {
}

bool ATIEdibleSpawner::IsScenterInside(ATIDinosaurBase* Scenter) {
    return false;
}

bool ATIEdibleSpawner::IsPointInsideSplineArea(FVector PPoint, FVector PointMin) {
    return false;
}

bool ATIEdibleSpawner::IsPlayerInsideCustomArea(ATICharacterBase* PlayerRef) {
    return false;
}

int32 ATIEdibleSpawner::GetPointOrientation(FVector P, FVector Q, FVector R) {
    return 0;
}

void ATIEdibleSpawner::GetMinAndMaxDistanceInsideArea(FVector& ReturnMinDistance, FVector& ReturnMaxDistance) {
}

float ATIEdibleSpawner::GetMigrationStartTime() {
    return 0;
}

bool ATIEdibleSpawner::GetIsMigrationActive() {
    return false;
}

void ATIEdibleSpawner::GenerateSplineAreaPoints() {
}

void ATIEdibleSpawner::FireTraceAndSpawn(FVector Start, FVector End, bool bComesFromCluster, TSubclassOf<ATIEdiblePlant> MigrationPlant) {
}

bool ATIEdibleSpawner::DoPointsIntersect(FVector P1, FVector Q1, FVector P2, FVector Q2) {
    return false;
}

void ATIEdibleSpawner::DeactivateMigration() {
}

bool ATIEdibleSpawner::CheckSpawnedAmount() const {
    return false;
}

bool ATIEdibleSpawner::CheckIfAlmostEmpty() {
    return false;
}

void ATIEdibleSpawner::CalculateSpawnAmount() {
}

void ATIEdibleSpawner::AddSpeciesToZone(ETIFoodType Species) {
}

void ATIEdibleSpawner::AddMigrationDinoType(ETIFoodType NewDinoType) {
}

void ATIEdibleSpawner::ActivateMassMigrationHere() {
}

void ATIEdibleSpawner::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIEdibleSpawner, MigrationPlantsClassList);
    DOREPLIFETIME(ATIEdibleSpawner, MigrationDinoTypes);
    DOREPLIFETIME(ATIEdibleSpawner, SpeciesMigrationDinoTypes);
    DOREPLIFETIME(ATIEdibleSpawner, bBecameMassMigration);
    DOREPLIFETIME(ATIEdibleSpawner, bStayActive);
    DOREPLIFETIME(ATIEdibleSpawner, bMigrateHere);
}

