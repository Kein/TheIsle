#include "TIHallucinationCharacter.h"
#include "TIFootstepsComponent.h"
#include "Net/UnrealNetwork.h"

ATIHallucinationCharacter::ATIHallucinationCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FootstepsComponent = CreateDefaultSubobject<UTIFootstepsComponent>(TEXT("FootstepsComponent"));
    SetNetCullDistanceSquared(400000000.0f);
    SetNetUpdateFrequency(10.0f);
    SetMinNetUpdateFrequency(8.0f);
    this->HallucinationOwner = nullptr;
    this->bIsPawnMoving = false;
}

void ATIHallucinationCharacter::SetIsPawnMoving(bool bIsMoving) {
}

void ATIHallucinationCharacter::SetHallucinationOwner(ATICharacterBase* OwnerCharacter) {
}

bool ATIHallucinationCharacter::GetIsPawnMoving() {
    return false;
}

ATICharacterBase* ATIHallucinationCharacter::GetHallucinationOwner() {
    return nullptr;
}

void ATIHallucinationCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIHallucinationCharacter, HallucinationOwner);
    DOREPLIFETIME(ATIHallucinationCharacter, bIsPawnMoving);
}

