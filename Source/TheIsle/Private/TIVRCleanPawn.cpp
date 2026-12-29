#include "TIVRCleanPawn.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "Components/SceneComponent.h"
#include "Camera/CameraComponent.h"

ATIVRCleanPawn::ATIVRCleanPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MovementComponent = CreateDefaultSubobject<UFloatingPawnMovement>(TEXT("Movement"));
    this->SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Root"));
    SetRootComponent(this->SceneRoot);
    this->VRCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("VR Camera"));
    this->VROrigin = CreateDefaultSubobject<USceneComponent>(TEXT("VR Origin"));
    this->PrimaryActorTick.bCanEverTick = false;
    this->AutoPossessPlayer = EAutoReceiveInput::Player0;
    this->VRCamera->SetupAttachment(this->VROrigin);
    this->VROrigin->SetupAttachment(this->SceneRoot);
}

