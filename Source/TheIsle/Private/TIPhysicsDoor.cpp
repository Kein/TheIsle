#include "TIPhysicsDoor.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "PhysicsEngine/PhysicsConstraintComponent.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"

ATIPhysicsDoor::ATIPhysicsDoor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoxCollider = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCollider"));
    this->DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    SetRootComponent(this->DefaultSceneRoot);
    this->DoorMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DoorMesh"));
    this->FrameMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FrameMesh"));
    this->PhysicsConstraint = CreateDefaultSubobject<UPhysicsConstraintComponent>(TEXT("PhysicsConstraint"));
    this->SphereCollider = CreateDefaultSubobject<USphereComponent>(TEXT("SphereCollider"));
    this->PrimaryActorTick.bStartWithTickEnabled = false;
    this->PrimaryActorTick.bAllowTickOnDedicatedServer = false;
    this->PrimaryActorTick.TickInterval = 30.0f;
    SetReplicatingMovement(true);
    this->bReplicates = true;
    SetRemoteRoleForBackwardsCompat(ENetRole::ROLE_SimulatedProxy);
    this->NetDormancy = ENetDormancy::DORM_DormantAll;
    SetNetUpdateFrequency(30.0f);
    SetMinNetUpdateFrequency(20.0f);
    this->MetalCreakSound = nullptr;
    this->PushMultiplier = 1.0f;
    this->Blocked = false;
    this->SpawnedSound = nullptr;
    this->BoxCollider->SetupAttachment(this->DefaultSceneRoot);
    this->DoorMesh->SetupAttachment(this->DefaultSceneRoot);
    this->FrameMesh->SetupAttachment(this->DefaultSceneRoot);
    this->PhysicsConstraint->SetupAttachment(this->DefaultSceneRoot);
    this->SphereCollider->SetupAttachment(this->DefaultSceneRoot);
}

void ATIPhysicsDoor::OnSphereComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATIPhysicsDoor::OnComponentEndOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void ATIPhysicsDoor::OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ATIPhysicsDoor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIPhysicsDoor, Blocked);
}

