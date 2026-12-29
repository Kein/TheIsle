#include "TIGameInstance.h"

UTIGameInstance::UTIGameInstance() {
    this->ReconnectWidgetClass = nullptr;
    this->RuntimeUpdateApiUrl = TEXT("https://api.findtheisle.com/v1/runtime/update");
    this->PresenceServerApiUrl = TEXT("https://api.findtheisle.com/v1/presence/server");
    this->PresenceClientApiUrl = TEXT("https://api.findtheisle.com/v1/presence/client");
    this->PresenceEnrollmentApiUrl = TEXT("https://api.findtheisle.com/v1/presence/server-keys/enroll");
    this->bLoadSaved = false;
    this->bReplicateSelectedEntomb = false;
    this->SpawnLocation = FVector(0.0, 0.0, 0.0);
    this->PreLogWidgetClass = nullptr;
    this->bIsLoggedIn = false;
    this->bHadNetworkFailure = false;
    this->bAutoQueueOnServerFull = true;
    this->AutoQueueRedirectRetryDelaySeconds = 1.0f;
    this->AutoQueueRedirectMaxRetries = 10;
    this->bLastJoinAttemptHasQueue = false;
    this->bPendingQueueRedirect = false;
    this->PendingQueueRedirectRetryCount = 0;
    this->ServerListWidgetClass = nullptr;
    this->CachedServerListWidget = nullptr;
    this->bIsRecordingReplay = false;
    this->RuntimeServerPort = 0;
    this->FadeOutScreenWidget = nullptr;
    this->FadeOutScreenWidgetClass = nullptr;
    this->bChatAlwaysVisible = false;
    this->bCanRequestAdminPanel = true;
    this->bSkinPreviewFromMenu = false;
    this->MaxPlayers = 0;
}

void UTIGameInstance::StopRecording_Replay() {
}

void UTIGameInstance::StopLoadingScreen() {
}

void UTIGameInstance::StartRecording_Replay() {
}

void UTIGameInstance::StartLoadingScreen(const bool& bAutoComplete) {
}

void UTIGameInstance::SetupNetworkFailureHandling() {
}

void UTIGameInstance::SetSelectedSpawnCharacterClass(TSubclassOf<ACharacter> NewClass) {
}

void UTIGameInstance::RequestGracefulQuit(const FString& Requestor) {
}

void UTIGameInstance::ReplayTimeDilation(float ReplaySpeed) {
}

void UTIGameInstance::RemoveFadeOutScreen() {
}

void UTIGameInstance::RecordLastServerJoinAttempt(const FString& ServerId, bool bHasQueue) {
}

void UTIGameInstance::RecordingCheckpoint_Replay() {
}

void UTIGameInstance::ReconnectPlayerToLastSession() {
}

void UTIGameInstance::QueueTestDisconnect() {
}

void UTIGameInstance::QueueTestConnectTo(const FString& Host, int32 Port) {
}

void UTIGameInstance::QueueTestConnect() {
}

void UTIGameInstance::Play_Replay(const FString& ReplayName) {
}

void UTIGameInstance::PauseReplay() {
}

void UTIGameInstance::OnNetworkErrorReceived(const FString& ErrorMessage) {
}

void UTIGameInstance::HandlePlayerLogin() {
}

void UTIGameInstance::HandleDedicatedServerLoad(const FString& MapName) {
}

void UTIGameInstance::HandleClientLoad(const FString& MapName) {
}

void UTIGameInstance::GotoReplayTimeInSeconds(float Seconds) {
}

void UTIGameInstance::GetServerTime() {
}

TSoftClassPtr<ACharacter> UTIGameInstance::GetSelectedSpawnCharacterClass() const {
    return {};
}

FString UTIGameInstance::GetRuntimeSessionId() const {
    return {};
}

FString UTIGameInstance::GetRuntimeServerId() const {
    return {};
}

FString UTIGameInstance::GetRuntimeDeploymentId() const {
    return {};
}

void UTIGameInstance::EndLoadingScreen() {
}

void UTIGameInstance::ClearSelectedSpawnCharacterClass() {
}

bool UTIGameInstance::bIsShippingBuild() {
    return false;
}

bool UTIGameInstance::bIsEditor() {
    return false;
}

void UTIGameInstance::AllowAdminPanelRequests() {
}

void UTIGameInstance::AdminPanelRequestTimer() {
}

void UTIGameInstance::AddFadeOutScreen() {
}

