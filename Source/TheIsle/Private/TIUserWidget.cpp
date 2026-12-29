#include "TIUserWidget.h"

UTIUserWidget::UTIUserWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentSessionSearchIndex = 0;
    this->bCancelFindSessions = false;
    this->PlayerCount = 0;
    this->Ping = 0;
    this->bIsFavourite = false;
}

bool UTIUserWidget::UseUIInput(UWidget* InWidgetToFocus) {
    return false;
}

bool UTIUserWidget::UseGameInput() {
    return false;
}

bool UTIUserWidget::UseGameAndUIInput(bool bShowMouse, UWidget* InWidgetToFocus) {
    return false;
}

void UTIUserWidget::SteamOverlayURL(const FString& URL) {
}

TArray<UTIUserWidget*> UTIUserWidget::SortWidgetsByServerName(TArray<UTIUserWidget*> Widgets, bool bReverseOrder) {
    return {};
}

TArray<UTIUserWidget*> UTIUserWidget::SortWidgetsByPlayerCount(TArray<UTIUserWidget*> Widgets, bool bReverseOrder) {
    return {};
}

TArray<UTIUserWidget*> UTIUserWidget::SortWidgetsByPing(TArray<UTIUserWidget*> Widgets, bool bReverseOrder) {
    return {};
}

TArray<UTIUserWidget*> UTIUserWidget::SortWidgetsByFavourites(TArray<UTIUserWidget*> Widgets, bool bReverseOrder) {
    return {};
}

int32 UTIUserWidget::RequestPingSteam(const FString& HostData) {
    return 0;
}

void UTIUserWidget::RequestPing(const FString& IpAddress) {
}

bool UTIUserWidget::JoinSession(const FBlueprintSessionResult& SessionResult, APlayerController* PlayerController) {
    return false;
}

void UTIUserWidget::InsertWidgetAtIndex(UScrollBox* ScrollBox, UWidget* Widget, int32 Index) {
}

FColor UTIUserWidget::HexToColor(const FString& HexString) {
    return {};
}

ATIPlayerStateBase* UTIUserWidget::GetTIPlayerState() const {
    return nullptr;
}

ATIPlayerController* UTIUserWidget::GetTIPlayerController() const {
    return nullptr;
}

ATICharacterBase* UTIUserWidget::GetTIPlayerCharacter() const {
    return nullptr;
}

FString UTIUserWidget::GetHashedString(const FString& String) {
    return {};
}

void UTIUserWidget::GetClassArchiveData(TSoftClassPtr<ATICharacterBase> SoftClass, FName& ArchiveDataName, EDietType& ArchiveDataDiet, TArray<FString>& ArchiveDataCarb, TArray<FString>& ArchiveDataProtein, TArray<FString>& ArchiveDataLipid, float& ArchiveDataWeight, float& ArchiveDataSpeed, float& ArchiveDataBite, int32& ArchiveDataGroup) {
}

void UTIUserWidget::FindSessions(bool bHideEmpty, bool bHideFull, bool bIsPaginating) {
}

void UTIUserWidget::FindOfficialSessions(bool bHideEmpty, bool bHideFull) {
}

void UTIUserWidget::FindFriendsList() {
}

void UTIUserWidget::CopyTextToClipboard(const FString& StringToCopy) {
}

FString UTIUserWidget::ColorToHex(FColor Color) {
    return {};
}

