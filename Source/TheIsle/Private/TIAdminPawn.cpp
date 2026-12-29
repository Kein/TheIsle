#include "TIAdminPawn.h"
#include "Camera/CameraComponent.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ATIAdminPawn::ATIAdminPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("CameraComponent"));
    this->MPC_Underwater = nullptr;
    this->MinSpeed = 2000.0f;
    this->MaxSpeed = 7000.0f;
    this->IncrementAmount = 15000.0f;
    this->bNightVisionOn = false;
    this->PlayerController = nullptr;
    this->CameraManager = nullptr;
    this->Character = nullptr;
    this->SmallVocalsSubmix = nullptr;
    this->MediumVocalsSubmix = nullptr;
    this->LargeVocalsSubmix = nullptr;
    this->Camera->SetupAttachment(GetRootComponent());
}

void ATIAdminPawn::SetNightVisionOn(bool bOn) {
}

void ATIAdminPawn::ServerSetPawnLocation_Implementation(FVector Location) {
}
bool ATIAdminPawn::ServerSetPawnLocation_Validate(FVector Location) {
    return true;
}

void ATIAdminPawn::InputZoom(const float Value) {
}

void ATIAdminPawn::InputWarp() {
}

void ATIAdminPawn::ExecuteLongRoarEffect_Implementation(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter) {
}
bool ATIAdminPawn::ExecuteLongRoarEffect_Validate(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter) {
    return true;
}

void ATIAdminPawn::ClientTeleport_Implementation(FVector Location, FRotator Rotation) {
}

void ATIAdminPawn::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIAdminPawn, Character);
}

