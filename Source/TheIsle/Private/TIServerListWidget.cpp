#include "TIServerListWidget.h"

UTIServerListWidget::UTIServerListWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LastHeartbeatReceived = 0.0f;
    this->ServerListApiUrl = TEXT("https://api.findtheisle.com/v1/servers/active");
    this->ServerNetworkStatus = TEXT("https://api.findtheisle.com/v1/servers/status");
    this->ServerConnectionDetailsApiUrl = TEXT("https://api.findtheisle.com/v1/match/request");
    this->ServerPasswordCheckApiUrl = TEXT("https://api.findtheisle.com/v1/servers/password/check");
    this->ServerQueueJoinApiUrl = TEXT("https://api.findtheisle.com/v1/servers/queue/join");
    this->SteamWebApiTicketCacheLifetimeSeconds = 300.0f;
    this->JoinMessageWidgetProperty = TEXT("AntiCheatMessage");
}

void UTIServerListWidget::RetryQueueJoinForServerStart() {
}

void UTIServerListWidget::RetryQueuedConnectionDetails() {
}

void UTIServerListWidget::RetryConnectToServer() {
}

void UTIServerListWidget::RequestServerList(EGameServerType ServerType) {
}

void UTIServerListWidget::RequestServerConnectionDetails(const FString& ServerId) {
}

bool UTIServerListWidget::RequestQueueSpot() {
    return false;
}

void UTIServerListWidget::RequestQueueJoin(const FString& ServerId) {
}

void UTIServerListWidget::RequestNetworkStatus() {
}

void UTIServerListWidget::RequestJoinFromPassword(const FString& ServerId, const FString& Password) {
}

bool UTIServerListWidget::RequestCharacterData(const FString& SelectedServerName) {
    return false;
}

bool UTIServerListWidget::DisconnectSocket() {
    return false;
}

void UTIServerListWidget::DeleteSaveFile(const FString& NewServerName) {
}

bool UTIServerListWidget::ConnectSocket(const FString& SocketIP, int32 SocketPort) {
    return false;
}

void UTIServerListWidget::CancelServerModFetch() {
}

