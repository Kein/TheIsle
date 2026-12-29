#include "TIFishSchool.h"
#include "Components/BoxComponent.h"
#include "NiagaraComponent.h"
#include "Net/UnrealNetwork.h"

ATIFishSchool::ATIFishSchool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BiteBox = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCollision"));
    SetRootComponent(this->BiteBox);
    this->FishParticleComponent = CreateDefaultSubobject<UNiagaraComponent>(TEXT("FishParticleComponent"));
    this->SplineAttractor = CreateDefaultSubobject<UNiagaraComponent>(TEXT("SplineAttractor"));
    this->PrimaryActorTick.bCanEverTick = true;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetCullDistanceSquared(400000000.0f);
    SetNetUpdateFrequency(1.0f);
    SetMinNetUpdateFrequency(1.0f);
    this->WorldAISpawner = nullptr;
    this->FishToSpawn = nullptr;
    this->bScaleCaughtFishToCharacter = true;
    this->FishAmount = 5;
    this->FishScaleMin = 1.0f;
    this->FishScaleMax = 1.0f;
    this->FishDetectionDistance = 500.0f;
    this->StandardMoveSpeed = 1.0f;
    this->bHasShadow = true;
    this->SchoolType = ESchoolType::ST_SmallSchool;
    this->SchoolDataTable = nullptr;
    this->ClassName = TEXT("FishSchool");
    this->WaterSurface = FVector(0.0, 0.0, 0.0);
    this->Waterbody = nullptr;
    this->StaleSurfaceTolerance = 100.0f;
    this->bFollowSpline = false;
    this->Spline = nullptr;
    this->ParticleCallback = nullptr;
    this->FishParticlesSystem = nullptr;
    this->SplashParticles = nullptr;
    this->SplashSound = nullptr;
    this->FishCaughtSound = nullptr;
    this->SplashEffectRadius = 0.0f;
    this->JumpVelocityLength = 0.0f;
    this->Ability = nullptr;
    this->SplashEffects = nullptr;
    this->SchoolLeaderPosition = FVector(0.0, 0.0, 0.0);
    this->AvoidancePosition = FVector(0.0, 0.0, 0.0);
    this->MinXBounds = 0.0f;
    this->MaxXBounds = 0.0f;
    this->MinYBounds = 0.0f;
    this->MaxYBounds = 0.0f;
    this->MinZBounds = 0.0f;
    this->MaxZBounds = 0.0f;
    this->NonDynamicVertexAnimSpeed = 1.0f;
    this->VertexAnimIntensity = 1.0f;
    this->DynamicVertexAnimSpeedMin = 1.0f;
    this->DynamicVertexAnimSpeedMax = 2.0f;
    this->bAllowDynamicSpeed = false;
    this->Speed = 0.0f;
    this->DesiredSpeed = 0.0f;
    this->Acceleration = 1.0f;
    this->Deceleration = 0.5f;
    this->SlowLength = 5.0f;
    this->FastLength = 3.0f;
    this->LengthRandomness = 0.25f;
    this->MoveSpeedMin = 0.25f;
    this->MoveSpeedMax = 0.5f;
    this->SplineAttractorSmoothingSpeed = 4.0f;
    this->AnimScale = 0.0f;
    this->DesiredAnimScale = 0.0f;
    this->SplinePosition = 0.0f;
    this->SplineSpeedMin = 0.75f;
    this->SplineSpeedMax = 1.5f;
    this->SplineMoveSpeed = 3.0f;
    this->SwimBoxTransform = FTransform(FQuat(0.0, 0.0, 0.0, 1.0), FVector(0.0, 0.0, 0.0), FVector(1.0, 1.0, 1.0));
    this->bDynamicSpeedingUp = false;
    this->RandomSpeedTimer = 0.0f;
    this->AdjustDeltaX = 0.0f;
    this->AdjustDeltaY = 0.0f;
    this->AdjustDeltaZ = 0.0f;
    this->FishParticleComponent->SetupAttachment(this->BiteBox);
}

void ATIFishSchool::SetupSwimmingBounds() {
}

void ATIFishSchool::SetupFishConfiguration() {
}

void ATIFishSchool::ServerAttemptBite(ATICharacterBase* Character) {
}

void ATIFishSchool::RefreshFishParticleVisibility() {
}

void ATIFishSchool::OnRep_WaterBody() {
}

void ATIFishSchool::OnRep_SchoolWaterBounds() {
}

void ATIFishSchool::Init() {
}

void ATIFishSchool::Event_ResetSystem() {
}

void ATIFishSchool::ClientGotFish_Implementation(ATICharacterBase* Character) {
}

void ATIFishSchool::AdjustSpeedDynamically() {
}

void ATIFishSchool::AdjustSpeed(float DeltaTime) {
}

void ATIFishSchool::AdjustFishLeaderLocation(FVector AdjustVector) {
}

void ATIFishSchool::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIFishSchool, Waterbody);
    DOREPLIFETIME(ATIFishSchool, SchoolWaterBounds);
}

