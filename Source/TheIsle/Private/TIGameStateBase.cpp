#include "TIGameStateBase.h"
#include "Net/UnrealNetwork.h"

ATIGameStateBase::ATIGameStateBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ServerFPS = 0;
    this->AIAlive = 0;
}

void ATIGameStateBase::SetOptionString(const FString& Section, const FString& Option, const FString& NewString) {
}

void ATIGameStateBase::SetOptionInt(const FString& Section, const FString& Option, int32 NewInt) {
}

void ATIGameStateBase::SetOptionFloat(const FString& Section, const FString& Option, float NewFloat) {
}

void ATIGameStateBase::SetOptionBool(const FString& Section, const FString& Option, bool bNewBool) {
}

bool ATIGameStateBase::RegisterKnockedDownStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation, FVector FallDirection) {
    return false;
}

bool ATIGameStateBase::RegisterDestroyedStaticMeshAtLocation(UStaticMesh* StaticMesh, FVector WorldLocation) {
    return false;
}

void ATIGameStateBase::MulticastPlayKnockdownSound_Implementation(USoundBase* Sound, FVector_NetQuantize WorldLocation) {
}

bool ATIGameStateBase::IsDevID(const FString& ID) {
    return false;
}

FString ATIGameStateBase::GetOptionString(const FString& Section, const FString& Option) {
    return {};
}

int32 ATIGameStateBase::GetOptionInt(const FString& Section, const FString& Option) {
    return 0;
}

float ATIGameStateBase::GetOptionFloat(const FString& Section, const FString& Option) {
    return 0;
}

bool ATIGameStateBase::GetOptionBool(const FString& Section, const FString& Option) {
    return false;
}

TArray<FString> ATIGameStateBase::GetDevIDsBasic() {
    return {};
}

TArray<FString> ATIGameStateBase::GetDevIDsAdvanced() {
    return {};
}

void ATIGameStateBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIGameStateBase, ServerFPS);
    DOREPLIFETIME(ATIGameStateBase, AIAlive);
    DOREPLIFETIME(ATIGameStateBase, DestructibleHLODInstances);
    DOREPLIFETIME(ATIGameStateBase, KnockedDownHLODInstances);
}

