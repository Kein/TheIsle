#include "TIHUD.h"

ATIHUD::ATIHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameHUDClass = nullptr;
    this->GameHUD = nullptr;
    this->bIsEscapeMenuOpen = false;
    this->EscapeMenuClass = nullptr;
    this->EscapeMenu = nullptr;
    this->FactionSelectClass = nullptr;
    this->FactionSelect = nullptr;
    this->SettingsClass = nullptr;
    this->MenuSettings = nullptr;
    this->SpawnZoneSelectClass = nullptr;
    this->SpawnZoneSelect = nullptr;
    this->PlayersListClass = nullptr;
    this->MenuPlayersList = nullptr;
    this->AdminPanelClass = nullptr;
    this->MenuAdminPanel = nullptr;
    this->ProfilePanelClass = nullptr;
    this->MenuProfilePanel = nullptr;
    this->NotificationWidget = nullptr;
    this->NotificationWidgetClass = nullptr;
    this->HintWidget = nullptr;
    this->HintWidgetClass = nullptr;
    this->CycleHintWidget = nullptr;
    this->CycleHintGap = 12.0f;
    this->bCycleHintWanted = false;
    this->bCycleHintEvenWithoutMainHint = false;
    this->bCycleHintPlacedUnderMainHint = false;
    this->GroupNotificationWidget = nullptr;
    this->GroupNotificationWidgetClass = nullptr;
}

void ATIHUD::SetSpawnZoneSelect(UTISpawnZoneSelectWidget* SpawnSelectWidget) {
}

void ATIHUD::RemoveScentedWater(ATIWater* Water) {
}

void ATIHUD::RemoveScentedVomit(AActor* Vomit) {
}

void ATIHUD::RemoveScentedSalt(AActor* Salt) {
}

void ATIHUD::RemoveScentedRottenNest(ATINest* Nest) {
}

void ATIHUD::RemoveScentedRottenEgg(ATIGoreBase* Egg) {
}

void ATIHUD::RemoveScentedRottenCorpse(ATICorpseSmell* RottenCorpse) {
}

void ATIHUD::RemoveScentedPlant(ATIEdiblePlant* Plant) {
}

void ATIHUD::RemoveScentedPack(ATIDinosaurBase* Pack) {
}

void ATIHUD::RemoveScentedNest(ATINest* Nest) {
}

void ATIHUD::RemoveScentedMigration(ATIEdibleSpawner* Migration) {
}

void ATIHUD::RemoveScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling) {
}

void ATIHUD::RemoveScentedGore(ATIGoreBase* Gore) {
}

void ATIHUD::RemoveScentedFruit(ATIGoreBase* Fruit) {
}

void ATIHUD::RemoveScentedForagingSpot(AActor* ForagingSpot) {
}

void ATIHUD::RemoveScentedFish(ATIGoreBase* Fish) {
}

void ATIHUD::RemoveScentedEgg(ATIGoreBase* Egg) {
}

void ATIHUD::RemoveScentedDebris(ATIGoreBase* Debris) {
}

void ATIHUD::RemoveScentedCorpse(ATICorpseSmell* Corpse) {
}

void ATIHUD::RemoveScentedBubbles(AActor* Bubbles) {
}

void ATIHUD::RemoveScentedBoneCorpse(ATICorpseSmell* BoneCorpse) {
}

void ATIHUD::RemoveAllScentedWaters() {
}

void ATIHUD::RemoveAllScentedVomits() {
}

void ATIHUD::RemoveAllScentedSalts() {
}

void ATIHUD::RemoveAllScentedRottenNest() {
}

void ATIHUD::RemoveAllScentedRottenEgg() {
}

void ATIHUD::RemoveAllScentedRottenCorpses() {
}

void ATIHUD::RemoveAllScentedPlants() {
}

void ATIHUD::RemoveAllScentedPacks() {
}

void ATIHUD::RemoveAllScentedNest() {
}

void ATIHUD::RemoveAllScentedMigrations() {
}

void ATIHUD::RemoveAllScentedHatchlings() {
}

void ATIHUD::RemoveAllScentedGores() {
}

void ATIHUD::RemoveAllScentedFruit() {
}

void ATIHUD::RemoveAllScentedForagingSpots() {
}

void ATIHUD::RemoveAllScentedFish() {
}

void ATIHUD::RemoveAllScentedEgg() {
}

void ATIHUD::RemoveAllScentedDebris() {
}

void ATIHUD::RemoveAllScentedCorpses() {
}

void ATIHUD::RemoveAllScentedBubbles() {
}

void ATIHUD::RemoveAllScentedBoneCorpses() {
}

void ATIHUD::RemoveActualHUD() {
}

void ATIHUD::HideGroupNotification() {
}

UTISpawnZoneSelectWidget* ATIHUD::GetSpawnZoneSelect() const {
    return nullptr;
}

UTISettingsWidget* ATIHUD::GetSettings() const {
    return nullptr;
}

UTIFocusableUserWidget* ATIHUD::GetProfilePanel() const {
    return nullptr;
}

UTIFocusableUserWidget* ATIHUD::GetPlayersList() const {
    return nullptr;
}

UTIGameHUDWidget* ATIHUD::GetGameHUD() const {
    return nullptr;
}

UTIFactionSelectWidget* ATIHUD::GetFactionSelect() const {
    return nullptr;
}

UTIEscapeMenuWidget* ATIHUD::GetEscapeMenu() const {
    return nullptr;
}

UTIFocusableUserWidget* ATIHUD::GetAdminPanel() const {
    return nullptr;
}

void ATIHUD::CreateAndAddHUD(bool bAddToViewport) {
}

void ATIHUD::AddScentedWater(ATIWater* Water) {
}

void ATIHUD::AddScentedVomit(AActor* Vomit) {
}

void ATIHUD::AddScentedSalt(AActor* Salt) {
}

void ATIHUD::AddScentedRottenNest(ATINest* Nest) {
}

void ATIHUD::AddScentedRottenEgg(ATIGoreBase* Egg) {
}

void ATIHUD::AddScentedRottenCorpse(ATICorpseSmell* RottenCorpse) {
}

void ATIHUD::AddScentedPlant(ATIEdiblePlant* Plant) {
}

void ATIHUD::AddScentedPack(ATIDinosaurBase* Pack) {
}

void ATIHUD::AddScentedNest(ATINest* Nest) {
}

void ATIHUD::AddScentedMigration(ATIEdibleSpawner* Migration, ATIDinosaurBase* Scenter) {
}

void ATIHUD::AddScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling) {
}

void ATIHUD::AddScentedGore(ATIGoreBase* Gore) {
}

void ATIHUD::AddScentedFruit(ATIGoreBase* Fruit) {
}

void ATIHUD::AddScentedForagingSpot(AActor* ForagingSpot) {
}

void ATIHUD::AddScentedFish(ATIGoreBase* Fish) {
}

void ATIHUD::AddScentedEgg(ATIGoreBase* Egg) {
}

void ATIHUD::AddScentedDebris(ATIGoreBase* Debris) {
}

void ATIHUD::AddScentedCorpse(ATICorpseSmell* Corpse) {
}

void ATIHUD::AddScentedBubbles(AActor* Bubbles) {
}

void ATIHUD::AddScentedBoneCorpse(ATICorpseSmell* BoneCorpse) {
}

