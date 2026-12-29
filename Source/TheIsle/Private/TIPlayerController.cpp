#include "TIPlayerController.h"
#include "Net/UnrealNetwork.h"

ATIPlayerController::ATIPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bLockMyViewTarget = false;
    this->UnstuckCooldownSecondsShipping = 600.0f;
    this->UnstuckCooldownSecondsDevelopment = 2.0f;
    this->bGlobalEnabled = false;
    this->bIsAdminCred = false;
    this->bIsDevCred = false;
    this->GameMode = nullptr;
    this->GameInstance = nullptr;
    this->UnderwaterControlBus = nullptr;
    this->UnderwaterControlBusFadeTime = 0.1f;
    this->LastEditorPartyAutoSpawnRequestTime = -1000.0f;
    this->bKicked = false;
    this->LogoutTime = 60.0f;
    this->SafeLogRequestTime = 0.0f;
    this->bCanSafeLogout = false;
    this->WorldAISpawner = nullptr;
    this->bIsEscapeAllowed = false;
    this->LastLookInputTime = -1.0f;
    this->bIsHUDHidden = false;
    this->bIsEscapeMenuOpen = false;
    this->bIsSkinOpen = false;
    this->bIsAdminPanelOpen = false;
    this->HUD = nullptr;
    this->BadwordsAmount = 0;
    this->DebugSoundActorClass = nullptr;
    this->bManuallyToggledChat = false;
    this->bIsRecordingAllowed = false;
    this->GroupInviter = nullptr;
    this->bSpawnFromFriendCode = false;
    this->bIsShowingNameTags = true;
    this->bIsInviteActive = false;
    this->bCanReceiveGroupInvites = true;
    this->bIsSpawnCodeEnabled = true;
    this->bGroupMigrationQualified = false;
    this->bGroupMigrationOnCooldown = false;
    this->WaterDebugActor = nullptr;
    this->bTestCamera = true;
    this->AIDebugNameWidgetClass = nullptr;
    this->AIFocusedDebugActor = nullptr;
    this->CurrentDebugTarget = nullptr;
    this->AIDebugWidgetClass = nullptr;
    this->AIDebugWidget = nullptr;
    this->DebugRenderTarget = nullptr;
    this->bIsCapturingDebugMaterialData = false;
    this->LastDebugCaptureTime = 0.0f;
    this->bUnstuckCooldownReset = true;
    this->AdminCommands = EAdminCommands::EC_None;
    this->JoinNestSelectionScreen = nullptr;
    this->JoinNestSelectionOverlay = nullptr;
    this->bIsSpectating = false;
    this->bIsSpecNamesVisible = false;
    this->bShowExtraInfos = false;
    this->AdminPawnClass = nullptr;
    this->SpectatorNameActorClass = nullptr;
    this->PreviousPawnFromSpectator = nullptr;
    this->LastAdminPawn = nullptr;
    this->SpecActorFromPlayer = nullptr;
    this->SpecActorFromAI = nullptr;
    this->SpecActorFromPlant = nullptr;
    this->bServerNamesVisible = false;
    this->SpectatorModes = ESpectatorModes::ES_ShowPlayers;
    this->bPreparingToEntumb = false;
    this->TemporaryEntumbStacks = 0;
    this->TemporaryEntumbClass = nullptr;
    this->CachedDamagerCauser = nullptr;
}

void ATIPlayerController::UseUIInput(UWidget* InWidgetToFocus) {
}

void ATIPlayerController::UseGameInput() {
}

void ATIPlayerController::UseGameAndUIInput(bool bShowMouse, UWidget* InWidgetToFocus) {
}

void ATIPlayerController::UpdateNestSelectWidget_Implementation(const TArray<TSubclassOf<ATIDinosaurBase>>& NestSpecies) {
}

void ATIPlayerController::UpdateGroupOnDeath_Implementation() {
}

void ATIPlayerController::UpdateGroupMemberList(const TArray<ATICharacterBase*> GroupMembers) {
}

void ATIPlayerController::UpdateChat_Implementation(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin) {
}
bool ATIPlayerController::UpdateChat_Validate(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin) {
    return true;
}

void ATIPlayerController::ToggleReplay() {
}

void ATIPlayerController::ToggleChat() {
}

void ATIPlayerController::ToggleAISpawning_Implementation() {
}
bool ATIPlayerController::ToggleAISpawning_Validate() {
    return true;
}

void ATIPlayerController::ToggleAIEvents_Implementation() {
}
bool ATIPlayerController::ToggleAIEvents_Validate() {
    return true;
}

void ATIPlayerController::ToggleAIDebugWidget(bool bIsShowing) {
}

void ATIPlayerController::StopDrawSpecNames() {
}

void ATIPlayerController::StartUnstuckCooldown() {
}

void ATIPlayerController::StartDrawSpecNames() {
}

void ATIPlayerController::SpecModeUpdateNames() {
}

void ATIPlayerController::SpecialDrawDebugString(FVector DrawLoc, const FString& Text, FLinearColor TextColor, float Duration) {
}

void ATIPlayerController::SpawnInRandomNest_Implementation(const FString& PlayerSteamID) {
}
bool ATIPlayerController::SpawnInRandomNest_Validate(const FString& PlayerSteamID) {
    return true;
}

void ATIPlayerController::SpawnCooldownsCallback_Implementation(const TArray<FSpawnCooldowns>& Cooldowns) {
}

void ATIPlayerController::ShowHintToScreen(const FString& ActorString, const int32 Index, bool bRespectWaitTimer) {
}

void ATIPlayerController::SetSteamId(const FString& NewSteamId) {
}

void ATIPlayerController::SetNestEggPrivate_Implementation(ATINest* Nest, int32 Index, bool bPrivate) {
}
bool ATIPlayerController::SetNestEggPrivate_Validate(ATINest* Nest, int32 Index, bool bPrivate) {
    return true;
}

void ATIPlayerController::SetManuallyToggledChat(bool bInManuallyToggledChat) {
}

void ATIPlayerController::SetIsPreparingToEntumb(bool NewBool) {
}

void ATIPlayerController::SetFootprintHintWorldLocation(FVector Location) {
}

void ATIPlayerController::SetDevCred(bool NewDevCred) {
}

void ATIPlayerController::SetDebugSettings(const FTIDebugSettings& Settings) {
}

void ATIPlayerController::SetCanChangeSpectatorMode() {
}

void ATIPlayerController::SetCanActivateSpectator() {
}

void ATIPlayerController::SetAdminCred(bool NewAdminCred) {
}

void ATIPlayerController::ServerUpdateSpectatorNamesVisibility_Implementation(bool bNamesVisible) {
}

void ATIPlayerController::ServerUpdateSpectatorMode_Implementation(ESpectatorModes SpectatorMode) {
}

void ATIPlayerController::ServerUnpair_Implementation(ATICharacterBase* LeavingCharacter) {
}

void ATIPlayerController::ServerUnban_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerUnban_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerTryToRespawn_Implementation(const FString& PlayerSteamID) {
}

void ATIPlayerController::ServerTravel_Implementation(const FString& MapURL) {
}

void ATIPlayerController::ServerTeleportToTarget_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerTeleportToTarget_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerTeleportToMe_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerTeleportToMe_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerSubmitPresenceToken_Implementation(const FString& SessionId, const FString& InPresenceToken, int64 ExpiresAt) {
}
bool ATIPlayerController::ServerSubmitPresenceToken_Validate(const FString& SessionId, const FString& InPresenceToken, int64 ExpiresAt) {
    return true;
}

void ATIPlayerController::ServerSmite_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerSmite_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerSlay_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerSlay_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerSetWeatherByName_Implementation(const FString& PresetName) {
}

void ATIPlayerController::ServerSetThirst_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerSetThirst_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerSetStamina_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerSetStamina_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerSetPlayerAsInfected_Implementation(const FString& TargetSteamID) {
}
bool ATIPlayerController::ServerSetPlayerAsInfected_Validate(const FString& TargetSteamID) {
    return true;
}

void ATIPlayerController::ServerSetNutrientSlotValue_Implementation(const FString& TargetSteamID, const FString& TargetName, bool bIsCarb, bool bIsProtein, bool bIsLipid, float Value) {
}
bool ATIPlayerController::ServerSetNutrientSlotValue_Validate(const FString& TargetSteamID, const FString& TargetName, bool bIsCarb, bool bIsProtein, bool bIsLipid, float Value) {
    return true;
}

void ATIPlayerController::ServerSetHunger_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerSetHunger_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerSetHealth_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerSetHealth_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerSetDebugTarget_Implementation(AActor* NewTarget) {
}

void ATIPlayerController::ServerSetDebugSettings_Implementation(const FTIDebugSettings& Settings) {
}

void ATIPlayerController::ServerSetBlood_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerSetBlood_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerSendPlayerInfoData(const TArray<FPrivatePawnInfo>& PlayersInfoData) {
}

void ATIPlayerController::ServerSendPlantsInfoData(const TArray<FPlantsInfo>& PlantsInfoData) {
}

void ATIPlayerController::ServerSendAIInfoData(const TArray<FAIPrivatePawnInfo>& AIInfoData) {
}

void ATIPlayerController::ServerSaveScenario_Implementation() {
}

void ATIPlayerController::ServerRequestPlayerAutoUnstuck_Implementation(bool bIsSwimming) {
}
bool ATIPlayerController::ServerRequestPlayerAutoUnstuck_Validate(bool bIsSwimming) {
    return true;
}

void ATIPlayerController::ServerRequestItemStackMove_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount) {
}

void ATIPlayerController::ServerRequestItemMoveSplit_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest, bool bPredicted) {
}

void ATIPlayerController::ServerRequestItemMove_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, bool bPredicted) {
}

void ATIPlayerController::ServerRequestItemDropSplit_Implementation(AActor* SourceActor, int32 ItemUID, int32 SplitStackRequest) {
}

void ATIPlayerController::ServerRequestItemDrop_Implementation(AActor* SourceActor, int32 ItemUID) {
}

void ATIPlayerController::ServerRequestItemAccessoryMoveSplit_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest, bool bPredicted) {
}

void ATIPlayerController::ServerRequestItemAccessoryMove_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, bool bPredicted) {
}

void ATIPlayerController::ServerRequestGroupMigrationUpdate_Implementation() {
}

void ATIPlayerController::ServerRequestEquipSplit_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest, bool bPredicted) {
}

void ATIPlayerController::ServerRequestEquip_Implementation(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, bool bPredicted) {
}

void ATIPlayerController::ServerRequestEntombSpawn_Implementation(const TSoftClassPtr<ATICharacterBase>& Species, FCustomizerDataBase CustomizerData, const FText& ZoneName) {
}

void ATIPlayerController::ServerRequestContainerKnowledge_Implementation(AActor* TargetActor, int32 ContainerID) {
}

void ATIPlayerController::ServerRequestActiveHotbarItem_Implementation(int32 ItemToRequestEquip) {
}

void ATIPlayerController::ServerPromoteGroupMemberToAdmin_Implementation(const FString& PlayerSteamID, const int32 GroupId) {
}

void ATIPlayerController::ServerMakeGroupMemberLeader_Implementation(const FString& PlayerSteamID, const int32 GroupId) {
}

void ATIPlayerController::ServerLoadScenario_Implementation(const FString& ScenarioCode, bool bApplyWorldState) {
}

void ATIPlayerController::ServerLeaveGroup_Implementation(ATICharacterBase* LeavingCharacter, bool bResetCourtship) {
}

void ATIPlayerController::ServerKickPlayerFromGroup_Implementation(const FString& PlayerSteamID, const int32 GroupId) {
}

void ATIPlayerController::ServerKick_Implementation(const FString& TargetSteamID, const FString& TargetName, const FString& Reason) {
}
bool ATIPlayerController::ServerKick_Validate(const FString& TargetSteamID, const FString& TargetName, const FString& Reason) {
    return true;
}

void ATIPlayerController::ServerJoinGroup_Implementation(ATICharacterBase* JoiningCharacter, bool bIgnoreGroupSize, bool bIgnoreDistance, bool bComesFromJoinRequest, const FString& FriendSteamID) {
}

void ATIPlayerController::ServerHeal_Implementation(const FString& TargetSteamID, const FString& TargetName) {
}
bool ATIPlayerController::ServerHeal_Validate(const FString& TargetSteamID, const FString& TargetName) {
    return true;
}

void ATIPlayerController::ServerGrow_Implementation(const FString& TargetSteamID, const FString& TargetName, float Percent) {
}
bool ATIPlayerController::ServerGrow_Validate(const FString& TargetSteamID, const FString& TargetName, float Percent) {
    return true;
}

void ATIPlayerController::ServerGetBanList_Implementation() {
}
bool ATIPlayerController::ServerGetBanList_Validate() {
    return true;
}

void ATIPlayerController::ServerExecuteChatCommand_Implementation(const FString& CommandLine) {
}
bool ATIPlayerController::ServerExecuteChatCommand_Validate(const FString& CommandLine) {
    return true;
}

void ATIPlayerController::ServerDumpBlackBox_Implementation(const FString& TargetPlayer) {
}

void ATIPlayerController::ServerDisarmEntombReplicate_Implementation() {
}

void ATIPlayerController::ServerDemoteGroupMember_Implementation(const FString& PlayerSteamID, const int32 GroupId) {
}

void ATIPlayerController::ServerDeclinedGroup_Implementation() {
}

void ATIPlayerController::ServerBan_Implementation(const FString& TargetSteamID, const FString& TargetName, const FString& Reason, float Time) {
}
bool ATIPlayerController::ServerBan_Validate(const FString& TargetSteamID, const FString& TargetName, const FString& Reason, float Time) {
    return true;
}

void ATIPlayerController::ServerArmEntombReplicate_Implementation(const TSoftClassPtr<ATICharacterBase>& Species) {
}

void ATIPlayerController::SendSpawnType_Implementation() {
}
bool ATIPlayerController::SendSpawnType_Validate() {
    return true;
}

void ATIPlayerController::SendNestSpeciesList_Implementation(const FString& PlayerSteamID) {
}
bool ATIPlayerController::SendNestSpeciesList_Validate(const FString& PlayerSteamID) {
    return true;
}

float ATIPlayerController::SecondsRemainingFromTenMinutes(const FDateTime& StartTime) {
    return 0;
}

void ATIPlayerController::SafeLogout() {
}

void ATIPlayerController::ReturnToFactionListAfterDeath() {
}

void ATIPlayerController::ResetSpawnCodeRequestCooldown() {
}

void ATIPlayerController::RequestSpawnInPublicNestByCode_Implementation(const FString& NestCode) {
}
bool ATIPlayerController::RequestSpawnInPublicNestByCode_Validate(const FString& NestCode) {
    return true;
}

void ATIPlayerController::RequestSpawnInNestByKey_Implementation(const FString& NestCode, const FString& PlayerSteamID) {
}
bool ATIPlayerController::RequestSpawnInNestByKey_Validate(const FString& NestCode, const FString& PlayerSteamID) {
    return true;
}

void ATIPlayerController::RequestSpawnInNestAsSpecies_Implementation(TSubclassOf<ATIDinosaurBase> Species, const FString& PlayerSteamID) {
}
bool ATIPlayerController::RequestSpawnInNestAsSpecies_Validate(TSubclassOf<ATIDinosaurBase> Species, const FString& PlayerSteamID) {
    return true;
}

void ATIPlayerController::RequestSpawnFromFriendCode_Implementation(const FString& FriendCode) {
}
bool ATIPlayerController::RequestSpawnFromFriendCode_Validate(const FString& FriendCode) {
    return true;
}

void ATIPlayerController::RequestSpawnCooldowns_Implementation() {
}

void ATIPlayerController::RequestRespawn_Implementation(const FString& PlayerSteamID, TSubclassOf<ATICharacterBase> Class, bool bAddHud, bool bLoadSaved, FVector Location, bool bKeepLocation, FCustomizerDataBase CustomizerData, const FText& ZoneName) {
}

void ATIPlayerController::RequestPrepareSafeLogout() {
}

void ATIPlayerController::RequestPlayerAutoUnstuck_Implementation(bool bIsSwimming) {
}

void ATIPlayerController::RequestOnRespawnHudUpdate_Implementation() {
}
bool ATIPlayerController::RequestOnRespawnHudUpdate_Validate() {
    return true;
}

void ATIPlayerController::RequestItemStackMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount) {
}

void ATIPlayerController::RequestItemMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest) {
}

void ATIPlayerController::RequestItemDrop(AActor* SourceActor, int32 ItemUID, int32 SplitStackRequest) {
}

void ATIPlayerController::RequestItemAccessoryMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest) {
}

void ATIPlayerController::RequestInitialSpawn(bool bLoadSaved) {
}

void ATIPlayerController::RequestImportedCharacterRespawn_Implementation(const FString& PlayerSteamID, TSubclassOf<ACharacter> Class, bool bAddHud, FVector Location, bool bKeepLocation, const FText& ZoneName) {
}

void ATIPlayerController::RequestEquip(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest) {
}

void ATIPlayerController::RequestDevSpawn(TSubclassOf<ATICharacterBase> Class) {
}

void ATIPlayerController::RequestContainerKnowledge(AActor* TargetActor, int32 ContainerID) {
}

void ATIPlayerController::RequestChatAdminPanel_Implementation() {
}

void ATIPlayerController::RequestCancelSafeLogout() {
}

void ATIPlayerController::RequestAnnouncement_Implementation(const FString& Message, const FText& Announcer, const FText& AnnouncerID, bool bIsDirectMessage, const FString& MessageToSteamId, const FString& PlayerName) {
}

void ATIPlayerController::RequestAISpawnState_Implementation() {
}
bool ATIPlayerController::RequestAISpawnState_Validate() {
    return true;
}

void ATIPlayerController::RequestAdminOrDevCalls_Implementation(ECredentialType Credential) {
}

void ATIPlayerController::RequestAddFactionList_Implementation() {
}
bool ATIPlayerController::RequestAddFactionList_Validate() {
    return true;
}

void ATIPlayerController::RequestActiveHotbarItem(int32 ItemToRequestEquip) {
}

void ATIPlayerController::RemoveUIFromArray(UTIUserWidget* UIToRemove) {
}

void ATIPlayerController::RemoveSpecActorsPlayerList(const FString& SteamIDToFind) {
}

void ATIPlayerController::RemoveSpecActorsPlantList(const FString& ActorName) {
}

void ATIPlayerController::RemoveSpecActorsAIList(const FString& ActorName) {
}

void ATIPlayerController::RemovePanelsOnDeath_Implementation() {
}

void ATIPlayerController::RemoveHintToScreen(bool bForce) {
}

void ATIPlayerController::RemoveFactionList_Implementation() {
}

void ATIPlayerController::RemoveEscapeMenu_Implementation() {
}

void ATIPlayerController::RemoveDevSpawnList_Implementation() {
}

void ATIPlayerController::RemoveDeathScreen_Implementation() {
}

void ATIPlayerController::ReadRenderTarget(UTextureRenderTarget2D* Target) {
}

void ATIPlayerController::ReadMaterialProperty(UTextureRenderTarget2D* Target, ETIMaterialProperty MaterialProperty) {
}

void ATIPlayerController::PrepareSafeLogout_Implementation() {
}
bool ATIPlayerController::PrepareSafeLogout_Validate() {
    return true;
}

void ATIPlayerController::OpenSpecificMap(FName MapName) {
}

void ATIPlayerController::OpenSpawnZoneSelect() {
}

void ATIPlayerController::OpenSettings() {
}

void ATIPlayerController::OpenFactionSelect() {
}

void ATIPlayerController::OnRep_CurrentDebugTarget(AActor* PreviousTarget) {
}

void ATIPlayerController::OnRenderTargetRead(FLinearColor Pixel, ETIMaterialProperty MaterialProperty) {
}

void ATIPlayerController::OnPlayerLoginStatusChange(bool bIsLoggedIn) {
}

void ATIPlayerController::OnPawnDeath() {
}

void ATIPlayerController::OnGroupMigrationQualified() {
}

void ATIPlayerController::OnGroupMigrationCooldownExpired() {
}

void ATIPlayerController::OnDebugTargetDestroyed(AActor* DestroyedActor) {
}

void ATIPlayerController::OnAdminCommandRequestsReceived(ECredentialType Credential) {
}

void ATIPlayerController::Logout(bool bWasSafeLog, bool bWasFromMenu) {
}

bool ATIPlayerController::IsSpeciesEntombed(TSoftClassPtr<ATICharacterBase> Species) const {
    return false;
}

bool ATIPlayerController::IsManuallyToggledChat() const {
    return false;
}

void ATIPlayerController::InputChatPressed() {
}

void ATIPlayerController::InputAdminModeUp() {
}

void ATIPlayerController::InputAdminModeToggle() {
}

void ATIPlayerController::InputAdminModeNames() {
}

void ATIPlayerController::InputAdminModeExtraInfos() {
}

void ATIPlayerController::InputAdminModeDown() {
}

bool ATIPlayerController::HasRecentLookInput(float MaxAgeSeconds) const {
    return false;
}

bool ATIPlayerController::HasAnyUIOpen() const {
    return false;
}

void ATIPlayerController::GroupNotification(ATICharacterBase* Inviter) {
}

FString ATIPlayerController::GetSteamId() const {
    return {};
}

float ATIPlayerController::GetSafeLogRequestTime() {
    return 0;
}

ATIHUD* ATIPlayerController::GetIsleHUD() {
    return nullptr;
}

bool ATIPlayerController::GetIsDevCred() const {
    return false;
}

bool ATIPlayerController::GetIsAdminCred() {
    return false;
}

bool ATIPlayerController::GetGroupMemberNameBySteamID(const FString& TheSteamID, FString& MemberName) const {
    return false;
}

UTIGameHUDWidget* ATIPlayerController::GetGameHUD() {
    return nullptr;
}

void ATIPlayerController::GetChatMessage_Implementation(const FText& NewText, const ATIPlayerController* ChatPlayerController, const EChatMode ChatMode, const FText& NoFilterMsg) {
}
bool ATIPlayerController::GetChatMessage_Validate(const FText& NewText, const ATIPlayerController* ChatPlayerController, const EChatMode ChatMode, const FText& NoFilterMsg) {
    return true;
}

void ATIPlayerController::GetActionKeys(FName ActionName, TArray<FKey>& OutActionKeys) {
}

void ATIPlayerController::EndLoadingScreen() {
}

void ATIPlayerController::DisplayNestSpecies_Implementation(const TArray<TSubclassOf<ATIDinosaurBase>>& NestSpecies) {
}
bool ATIPlayerController::DisplayNestSpecies_Validate(const TArray<TSubclassOf<ATIDinosaurBase>>& NestSpecies) {
    return true;
}

void ATIPlayerController::DisableAIDebugNames() {
}

void ATIPlayerController::DeclineNestJoinRequest_Implementation(ATINest* Nest, int32 Index) {
}
bool ATIPlayerController::DeclineNestJoinRequest_Validate(ATINest* Nest, int32 Index) {
    return true;
}

void ATIPlayerController::CycleAITarget(bool bCycleUp) {
}

void ATIPlayerController::CloseSkinSystem_Implementation(bool bDestroy) {
}

void ATIPlayerController::ClientUpdateHudOnRespawn_Implementation() {
}
bool ATIPlayerController::ClientUpdateHudOnRespawn_Validate() {
    return true;
}

void ATIPlayerController::ClientUpdateAIDebugDataForAI_Implementation(const FDebugAIData& DebugData) {
}

void ATIPlayerController::ClientTriggerDeveloperCrash_Implementation(const FString& Reason) {
}

void ATIPlayerController::ClientToggleWaterDebug_Implementation(const FTIWaterDebugSnapshot& ServerSnapshot) {
}

void ATIPlayerController::ClientToggleNameTags(const bool bShowNameTags) {
}

void ATIPlayerController::ClientStopDebugSounds_Implementation() {
}

void ATIPlayerController::ClientSpawnDebugSound_Implementation(const FString& SoundName, bool bLoop, const FVector& PlayerLocation, const FVector& SourceLocation, const FRotator& SourceRotation) {
}

void ATIPlayerController::ClientShowTreeDestructionDebugMessage_Implementation(const FString& Message) {
}

void ATIPlayerController::ClientShowNotification_Implementation(const FText& Message) {
}

void ATIPlayerController::ClientShowMigrationDebugPanel_Implementation(const FString& Panel) {
}

void ATIPlayerController::ClientShowDebugMessage_Implementation(const FString& Message) {
}

void ATIPlayerController::ClientScenarioSaved_Implementation(const FString& ScenarioCode) {
}

void ATIPlayerController::ClientRequestGroupInviteAccepted(const FString& FriendSteamID) {
}

void ATIPlayerController::ClientReceivedSpawnType_Implementation(bool bUseSpawnSelection) {
}

void ATIPlayerController::ClientReceivedAISpawnState_Implementation(bool bNewAISpawnState, bool bAISpawnEvents) {
}

void ATIPlayerController::ClientPushPrivateContainerKnowledge_Implementation(AActor* TargetActor, int32 ContainerID, const TArray<FItemPersistentData>& PrivateItems) {
}

void ATIPlayerController::ClientOpenJoinNestSelection_Implementation(const TArray<FTINestSelectionData>& AvailableNests) {
}

void ATIPlayerController::ClientOnAdminRequestsReceived_Implementation(ECredentialType Credential) {
}

void ATIPlayerController::ClientOnAdminOrDevCredentialsReceivedOwnerPanel_Implementation(ECredentialType Credential) {
}

void ATIPlayerController::ClientOnAdminOrDevCredentialsReceived_Implementation(ECredentialType Credential) {
}

void ATIPlayerController::ClientLogout_Implementation(bool bWasSafeLog) {
}

void ATIPlayerController::ClientLeaveGroup_Implementation() {
}

void ATIPlayerController::ClientKicked_Implementation(const FText& Reason) {
}

void ATIPlayerController::ClientGroupInvite_Implementation(bool bAcceptInvite, const FString& FriendSteamID) {
}

void ATIPlayerController::ClientFriendSpawnFailed_Implementation(const FText& Reason) {
}

void ATIPlayerController::ClientDrawDebugPath_Implementation(const TArray<FVector>& PathPoints, float AcceptanceRadius, bool bIsFleeing, bool bIsAttacking) {
}

void ATIPlayerController::ClientDeclineGroupInvite() {
}

void ATIPlayerController::ClientClearPrivateContainerKnowledge_Implementation(AActor* TargetActor, int32 ContainerID) {
}

void ATIPlayerController::ClientCheckServerMod_Implementation(const FString& ModName, const FString& ModTitle, const FString& BuildId) {
}

void ATIPlayerController::ClientBlackBoxDumped_Implementation(const FString& DumpCode, bool bCopyToClipboard) {
}

void ATIPlayerController::ClientAcceptGroupInvite() {
}

void ATIPlayerController::Client_ProcessIncomingAnnouncement_Implementation(const FString& Message, const FText& Announcer, float AnnouncementTime) {
}

void ATIPlayerController::Client_GroupSpawningNotification_Implementation(const FString& RequesterSteamID, const FString& RequesterName) {
}

void ATIPlayerController::Client_GroupNotification_Implementation(ATICharacterBase* Inviter) {
}

void ATIPlayerController::CheckAndSpawnSpectatorWidgetForPlayers(FPrivatePawnInfo PlayerInformation, float Distance) {
}

void ATIPlayerController::CheckAndSpawnSpectatorWidgetForAI(FAIPrivatePawnInfo AIInformation, float Distance) {
}

bool ATIPlayerController::CanUseGroupMigration() const {
    return false;
}

void ATIPlayerController::CancelSpawnInNest_Implementation() {
}
bool ATIPlayerController::CancelSpawnInNest_Validate() {
    return true;
}

void ATIPlayerController::CancelSafeLogout_Implementation() {
}
bool ATIPlayerController::CancelSafeLogout_Validate() {
    return true;
}

void ATIPlayerController::BlockNestJoinRequest_Implementation(ATINest* Nest, int32 Index) {
}
bool ATIPlayerController::BlockNestJoinRequest_Validate(ATINest* Nest, int32 Index) {
    return true;
}

void ATIPlayerController::AskServerToReturnFromSpectator_Implementation() {
}

void ATIPlayerController::AskServerForSpectator_Implementation() {
}

void ATIPlayerController::AddUIToArray(UTIUserWidget* UIToAdd) {
}

void ATIPlayerController::AddFactionList_Implementation() {
}

void ATIPlayerController::AddDeathScreen_Implementation() {
}

void ATIPlayerController::AcceptNestJoinRequest_Implementation(ATINest* Nest, int32 Index) {
}
bool ATIPlayerController::AcceptNestJoinRequest_Validate(ATINest* Nest, int32 Index) {
    return true;
}

void ATIPlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATIPlayerController, bGlobalEnabled);
    DOREPLIFETIME(ATIPlayerController, SteamId);
    DOREPLIFETIME(ATIPlayerController, bIsAdminCred);
    DOREPLIFETIME(ATIPlayerController, bIsDevCred);
    DOREPLIFETIME(ATIPlayerController, bIsRecordingAllowed);
    DOREPLIFETIME(ATIPlayerController, bIsSpawnCodeEnabled);
    DOREPLIFETIME(ATIPlayerController, bGroupMigrationQualified);
    DOREPLIFETIME(ATIPlayerController, bGroupMigrationOnCooldown);
    DOREPLIFETIME(ATIPlayerController, CurrentDebugTarget);
    DOREPLIFETIME(ATIPlayerController, ReplicatedPrivatePawnInfo);
    DOREPLIFETIME(ATIPlayerController, ReplicatedPrivateAIInfo);
    DOREPLIFETIME(ATIPlayerController, ReplicatedPlantsInfo);
    DOREPLIFETIME(ATIPlayerController, bPreparingToEntumb);
    DOREPLIFETIME(ATIPlayerController, EntombedSpecies);
}

