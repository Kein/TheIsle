#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Engine/TimerHandle.h"
#include "Templates/SubclassOf.h"
#include "GroupMemberDetails.h"
#include "TIDebugSettings.h"
#include "EAdminCommands.h"
#include "TINestSelectionData.h"
#include "ESpectatorModes.h"
#include "PrivatePawnInfo.h"
#include "AIPrivatePawnInfo.h"
#include "PlantsInfo.h"
#include "ReplicatedMutationsData.h"
#include "MutationsRequirements.h"
#include "CustomizerDataBase.h"
#include "TIEntombedSpecies.h"
#include "EChatMode.h"
#include "IPlayerBannedData.h"
#include "SpawnCooldowns.h"
#include "ContainerItemTransform.h"
#include "AccessoryItemTransform.h"
#include "ECredentialType.h"
#include "ETIMaterialProperty.h"
#include "InputCoreTypes.h"
#include "DebugAIData.h"
#include "TIWaterDebugSnapshot.h"
#include "ItemPersistentData.h"
#include "TIPlayerController.generated.h"

class AATIDebugBillboardActor;
class AActor;
class ACharacter;
class APawn;
class ATIAIWorldSpawner;
class ATIAdminPawn;
class ATICharacterBase;
class ATIDebugSoundActor;
class ATIDinosaurBase;
class ATIGameModeBase;
class ATIHUD;
class ATINest;
class ATIPlayerController;
class ATISpectatorName;
class UMaterialInstance;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class USoundControlBus;
class UTIAIDebugNameWidget;
class UTIAIDebugWidget;
class UTIGameHUDWidget;
class UTIGameInstance;
class UTIJoinNestOverlayWidget;
class UTIUserWidget;
class UTextureRenderTarget2D;
class UUserWidget;
class UWidget;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FAISpawnStateUpdate, bool, bIsAISpawningOn, bool, bIsAIEventsOn);

UCLASS()
class THEISLE_API ATIPlayerController : public APlayerController {
    GENERATED_BODY()
public:
    UPROPERTY()
    bool bLockMyViewTarget;
    
    UPROPERTY()
    FTimerHandle LoadingScreenHandle;
    
    UPROPERTY(EditDefaultsOnly)
    float UnstuckCooldownSecondsShipping;
    
    UPROPERTY(EditDefaultsOnly)
    float UnstuckCooldownSecondsDevelopment;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    bool bGlobalEnabled;
    
protected:
    UPROPERTY(BlueprintReadOnly, Replicated)
    FString SteamId;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    bool bIsAdminCred;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    bool bIsDevCred;
    
    UPROPERTY(BlueprintReadOnly)
    ATIGameModeBase* GameMode;
    
    UPROPERTY(BlueprintReadOnly)
    UTIGameInstance* GameInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    FTimerHandle DeathHandle;
    
    UPROPERTY(EditDefaultsOnly)
    TObjectPtr<USoundControlBus> UnderwaterControlBus;
    
    UPROPERTY(EditDefaultsOnly)
    float UnderwaterControlBusFadeTime;
    
    UPROPERTY(Transient)
    float LastEditorPartyAutoSpawnRequestTime;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bKicked;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    float LogoutTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    float SafeLogRequestTime;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    FTimerHandle SafeLogoutTimerHandle;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    bool bCanSafeLogout;
    
public:
    UPROPERTY(BlueprintAssignable)
    FAISpawnStateUpdate OnReceivedAISpawnStateUpdate;
    
private:
    UPROPERTY()
    ATIAIWorldSpawner* WorldAISpawner;
    
public:
    UPROPERTY(BlueprintReadWrite)
    bool bIsEscapeAllowed;
    
private:
    UPROPERTY(Transient)
    float LastLookInputTime;
    
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsHUDHidden;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsEscapeMenuOpen;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsSkinOpen;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsAdminPanelOpen;
    
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    TArray<UTIUserWidget*> OpenedUIs;
    
protected:
    UPROPERTY(BlueprintReadOnly)
    ATIHUD* HUD;
    
    UPROPERTY(BlueprintReadWrite)
    int32 BadwordsAmount;
    
public:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<ATIDebugSoundActor> DebugSoundActorClass;
    
private:
    UPROPERTY(Transient)
    TArray<TWeakObjectPtr<ATIDebugSoundActor>> ActiveDebugSounds;
    
protected:
    UPROPERTY(BlueprintReadWrite)
    bool bManuallyToggledChat;
    
private:
    UPROPERTY(BlueprintReadWrite, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsRecordingAllowed;
    
public:
    UPROPERTY(BlueprintReadWrite)
    ATICharacterBase* GroupInviter;
    
    UPROPERTY(BlueprintReadWrite)
    bool bSpawnFromFriendCode;
    
    UPROPERTY(BlueprintReadOnly)
    bool bIsShowingNameTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bIsInviteActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool bCanReceiveGroupInvites;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    bool bIsSpawnCodeEnabled;
    
    UPROPERTY(BlueprintReadWrite)
    FGroupMemberDetails GroupDetails;
    
private:
    UPROPERTY(Replicated)
    bool bGroupMigrationQualified;
    
    UPROPERTY(Replicated)
    bool bGroupMigrationOnCooldown;
    
    UPROPERTY(Transient)
    TObjectPtr<AActor> WaterDebugActor;
    
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bTestCamera;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    FTIDebugSettings DebugSettings;
    
    UPROPERTY(EditDefaultsOnly)
    TSoftObjectPtr<UMaterialInterface> HighlightOverlay;
    
    UPROPERTY()
    TMap<ATICharacterBase*, UMaterialInstanceDynamic*> OverlayMIDs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSoftObjectPtr<UMaterialInstance> DebugMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<UTIAIDebugNameWidget> AIDebugNameWidgetClass;
    
    UPROPERTY(BlueprintReadWrite)
    TArray<AATIDebugBillboardActor*> AIDebugActors;
    
    UPROPERTY(BlueprintReadWrite)
    AATIDebugBillboardActor* AIFocusedDebugActor;
    
    UPROPERTY(ReplicatedUsing=OnRep_CurrentDebugTarget)
    TObjectPtr<AActor> CurrentDebugTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    TSubclassOf<UTIAIDebugWidget> AIDebugWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, Instanced)
    UTIAIDebugWidget* AIDebugWidget;
    
    UPROPERTY(BlueprintReadOnly, VisibleAnywhere)
    UTextureRenderTarget2D* DebugRenderTarget;
    
    UPROPERTY()
    bool bIsCapturingDebugMaterialData;
    
    UPROPERTY()
    float LastDebugCaptureTime;
    
    UPROPERTY(BlueprintReadWrite)
    bool bUnstuckCooldownReset;
    
    UPROPERTY(BlueprintReadWrite)
    EAdminCommands AdminCommands;
    
private:
    UPROPERTY(Transient)
    TArray<FTINestSelectionData> PendingJoinNestSelection;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UUserWidget> JoinNestSelectionScreen;
    
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UTIJoinNestOverlayWidget> JoinNestSelectionOverlay;
    
public:
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsSpectating;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bIsSpecNamesVisible;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bShowExtraInfos;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATIAdminPawn> AdminPawnClass;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<ATISpectatorName> SpectatorNameActorClass;
    
    UPROPERTY()
    APawn* PreviousPawnFromSpectator;
    
    UPROPERTY()
    ATIAdminPawn* LastAdminPawn;
    
    UPROPERTY()
    TMap<APawn*, ATISpectatorName*> PlayerStatePawnsList;
    
    UPROPERTY()
    TMap<FString, ATISpectatorName*> PlayersSpecNameActors;
    
    UPROPERTY()
    TMap<FString, ATISpectatorName*> AISpecNameActors;
    
    UPROPERTY()
    TMap<FString, ATISpectatorName*> PlantSpecNameActors;
    
    UPROPERTY()
    ATISpectatorName* SpecActorFromPlayer;
    
    UPROPERTY()
    ATISpectatorName* SpecActorFromAI;
    
    UPROPERTY()
    ATISpectatorName* SpecActorFromPlant;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bServerNamesVisible;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    ESpectatorModes SpectatorModes;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    TArray<FPrivatePawnInfo> ReplicatedPrivatePawnInfo;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    TArray<FAIPrivatePawnInfo> ReplicatedPrivateAIInfo;
    
    UPROPERTY(BlueprintReadOnly, Replicated, VisibleAnywhere)
    TArray<FPlantsInfo> ReplicatedPlantsInfo;
    
    UPROPERTY(BlueprintReadWrite, Replicated)
    bool bPreparingToEntumb;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    FReplicatedMutationsData TemporaryEntumbMutationData;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    FMutationsRequirements TemporaryMutationsRequirementsData;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    int32 TemporaryEntumbStacks;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    TSubclassOf<ATICharacterBase> TemporaryEntumbClass;
    
    UPROPERTY(BlueprintReadWrite, Transient)
    FCustomizerDataBase TemporarySkinData;
    
    UPROPERTY(BlueprintReadOnly, Replicated)
    TArray<FTIEntombedSpecies> EntombedSpecies;
    
    UPROPERTY(Transient)
    FString ArmedEntombReplicateClassPath;
    
    UPROPERTY(BlueprintReadWrite)
    TObjectPtr<ATICharacterBase> CachedDamagerCauser;
    
    ATIPlayerController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UseUIInput(UWidget* InWidgetToFocus);
    
    UFUNCTION(BlueprintCallable)
    void UseGameInput();
    
    UFUNCTION(BlueprintCallable)
    void UseGameAndUIInput(bool bShowMouse, UWidget* InWidgetToFocus);
    
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateSpawnWidget(bool bUseSpawnSelection);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateNestSelectWidget(const TArray<TSubclassOf<ATIDinosaurBase>>& NestSpecies);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateGroupOnDeath();
    
    UFUNCTION()
    void UpdateGroupMemberList(const TArray<ATICharacterBase*> GroupMembers);
    
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateClassesList();
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void UpdateChat(const FText& Sender, const FText& Text, const FString& SenderSteamId, const EChatMode ChatMode, const bool bIsDev, const bool bIsAdmin);
    
    UFUNCTION(BlueprintImplementableEvent)
    void UpdateBanList(const TArray<FIPlayerBannedData>& BanList);
    
    UFUNCTION()
    void ToggleReplay();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ToggleChat();
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ToggleAISpawning();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ToggleAIEvents();
    
    UFUNCTION(BlueprintCallable)
    void ToggleAIDebugWidget(bool bIsShowing);
    
    UFUNCTION(BlueprintCallable)
    void StopDrawSpecNames();
    
    UFUNCTION(BlueprintCallable)
    void StartUnstuckCooldown();
    
    UFUNCTION(BlueprintCallable)
    void StartDrawSpecNames();
    
    UFUNCTION()
    void SpecModeUpdateNames();
    
    UFUNCTION(BlueprintCallable)
    void SpecialDrawDebugString(FVector DrawLoc, const FString& Text, FLinearColor TextColor, float Duration);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SpawnInRandomNest(const FString& PlayerSteamID);
    
    UFUNCTION(Client, Reliable)
    void SpawnCooldownsCallback(const TArray<FSpawnCooldowns>& Cooldowns);
    
    UFUNCTION(BlueprintCallable)
    void ShowHintToScreen(const FString& ActorString, const int32 Index, bool bRespectWaitTimer);
    
    UFUNCTION(BlueprintCallable)
    void SetSteamId(const FString& NewSteamId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetNestEggPrivate(ATINest* Nest, int32 Index, bool bPrivate);
    
    UFUNCTION(BlueprintCallable)
    void SetManuallyToggledChat(bool bInManuallyToggledChat);
    
    UFUNCTION()
    void SetIsPreparingToEntumb(bool NewBool);
    
    UFUNCTION(BlueprintCallable)
    void SetFootprintHintWorldLocation(FVector Location);
    
    UFUNCTION(BlueprintCallable)
    void SetDevCred(bool NewDevCred);
    
    UFUNCTION(BlueprintCallable)
    void SetDebugSettings(const FTIDebugSettings& Settings);
    
    UFUNCTION()
    void SetCanChangeSpectatorMode();
    
    UFUNCTION()
    void SetCanActivateSpectator();
    
    UFUNCTION(BlueprintCallable)
    void SetAdminCred(bool NewAdminCred);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerUpdateSpectatorNamesVisibility(bool bNamesVisible);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerUpdateSpectatorMode(ESpectatorModes SpectatorMode);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerUnpair(ATICharacterBase* LeavingCharacter);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerUnban(const FString& TargetSteamID, const FString& TargetName);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerTryToRespawn(const FString& PlayerSteamID);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerTravel(const FString& MapURL);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerTeleportToTarget(const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerTeleportToMe(const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(Reliable, Server, WithValidation)
    void ServerSubmitPresenceToken(const FString& SessionId, const FString& InPresenceToken, int64 ExpiresAt);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSmite(const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSlay(const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetWeatherByName(const FString& PresetName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetThirst(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetStamina(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetPlayerAsInfected(const FString& TargetSteamID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetNutrientSlotValue(const FString& TargetSteamID, const FString& TargetName, bool bIsCarb, bool bIsProtein, bool bIsLipid, float Value);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetHunger(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetHealth(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(Reliable, Server)
    void ServerSetDebugTarget(AActor* NewTarget);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerSetDebugSettings(const FTIDebugSettings& Settings);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetBlood(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable)
    void ServerSendPlayerInfoData(const TArray<FPrivatePawnInfo>& PlayersInfoData);
    
    UFUNCTION(BlueprintCallable)
    void ServerSendPlantsInfoData(const TArray<FPlantsInfo>& PlantsInfoData);
    
    UFUNCTION(BlueprintCallable)
    void ServerSendAIInfoData(const TArray<FAIPrivatePawnInfo>& AIInfoData);
    
    UFUNCTION(Reliable, Server)
    void ServerSaveScenario();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerRequestPlayerAutoUnstuck(bool bIsSwimming);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemStackMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemMoveSplit(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest, bool bPredicted);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, bool bPredicted);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemDropSplit(AActor* SourceActor, int32 ItemUID, int32 SplitStackRequest);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemDrop(AActor* SourceActor, int32 ItemUID);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemAccessoryMoveSplit(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest, bool bPredicted);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestItemAccessoryMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, bool bPredicted);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestGroupMigrationUpdate();
    
    UFUNCTION(Reliable, Server)
    void ServerRequestEquipSplit(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest, bool bPredicted);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestEquip(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, bool bPredicted);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerRequestEntombSpawn(const TSoftClassPtr<ATICharacterBase>& Species, FCustomizerDataBase CustomizerData, const FText& ZoneName);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestContainerKnowledge(AActor* TargetActor, int32 ContainerID);
    
    UFUNCTION(Reliable, Server)
    void ServerRequestActiveHotbarItem(int32 ItemToRequestEquip);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerPromoteGroupMemberToAdmin(const FString& PlayerSteamID, const int32 GroupId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerMakeGroupMemberLeader(const FString& PlayerSteamID, const int32 GroupId);
    
    UFUNCTION(Reliable, Server)
    void ServerLoadScenario(const FString& ScenarioCode, bool bApplyWorldState);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerLeaveGroup(ATICharacterBase* LeavingCharacter, bool bResetCourtship);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerKickPlayerFromGroup(const FString& PlayerSteamID, const int32 GroupId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerKick(const FString& TargetSteamID, const FString& TargetName, const FString& Reason);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerJoinGroup(ATICharacterBase* JoiningCharacter, bool bIgnoreGroupSize, bool bIgnoreDistance, bool bComesFromJoinRequest, const FString& FriendSteamID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerHeal(const FString& TargetSteamID, const FString& TargetName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerGrow(const FString& TargetSteamID, const FString& TargetName, float Percent);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerGetBanList();
    
    UFUNCTION(Reliable, Server, WithValidation)
    void ServerExecuteChatCommand(const FString& CommandLine);
    
    UFUNCTION(Reliable, Server)
    void ServerDumpBlackBox(const FString& TargetPlayer);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerDisarmEntombReplicate();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerDemoteGroupMember(const FString& PlayerSteamID, const int32 GroupId);
    
    UFUNCTION(Reliable, Server)
    void ServerDeclinedGroup();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerBan(const FString& TargetSteamID, const FString& TargetName, const FString& Reason, float Time);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerArmEntombReplicate(const TSoftClassPtr<ATICharacterBase>& Species);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSpawnType();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendNestSpeciesList(const FString& PlayerSteamID);
    
    UFUNCTION(BlueprintCallable)
    float SecondsRemainingFromTenMinutes(const FDateTime& StartTime);
    
    UFUNCTION(BlueprintCallable)
    void SafeLogout();
    
public:
    UFUNCTION(BlueprintCallable)
    void ReturnToFactionListAfterDeath();
    
    UFUNCTION()
    void ResetSpawnCodeRequestCooldown();
    
    UFUNCTION(Reliable, Server, WithValidation)
    void RequestSpawnInPublicNestByCode(const FString& NestCode);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RequestSpawnInNestByKey(const FString& NestCode, const FString& PlayerSteamID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RequestSpawnInNestAsSpecies(TSubclassOf<ATIDinosaurBase> Species, const FString& PlayerSteamID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RequestSpawnFromFriendCode(const FString& FriendCode);
    
    UFUNCTION(Reliable, Server)
    void RequestSpawnCooldowns();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestRespawn(const FString& PlayerSteamID, TSubclassOf<ATICharacterBase> Class, bool bAddHud, bool bLoadSaved, FVector Location, bool bKeepLocation, FCustomizerDataBase CustomizerData, const FText& ZoneName);
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestPrepareSafeLogout();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RequestPlayerAutoUnstuck(bool bIsSwimming);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void RequestOnRespawnHudUpdate();
    
    UFUNCTION(BlueprintCallable)
    void RequestItemStackMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToTakeStackFrom, int32 ItemToMoveStackTo, int32 StackTransferAmount);
    
    UFUNCTION(BlueprintCallable)
    void RequestItemMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FContainerItemTransform TargetTransform, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintCallable)
    void RequestItemDrop(AActor* SourceActor, int32 ItemUID, int32 SplitStackRequest);
    
    UFUNCTION(BlueprintCallable)
    void RequestItemAccessoryMove(AActor* OriginalActor, AActor* TargetActor, int32 ItemToMoveID, FAccessoryItemTransform TargetTransform, int32 SplitStackRequest);
    
protected:
    UFUNCTION(BlueprintCallable)
    void RequestInitialSpawn(bool bLoadSaved);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestImportedCharacterRespawn(const FString& PlayerSteamID, TSubclassOf<ACharacter> Class, bool bAddHud, FVector Location, bool bKeepLocation, const FText& ZoneName);
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestEquip(AActor* OriginalActor, AActor* TargetActor, int32 ItemToEquip, int32 EquipmentIndex, int32 SplitStackRequest);
    
protected:
    UFUNCTION(BlueprintCallable)
    void RequestDevSpawn(TSubclassOf<ATICharacterBase> Class);
    
public:
    UFUNCTION(BlueprintCallable)
    void RequestContainerKnowledge(AActor* TargetActor, int32 ContainerID);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RequestChatAdminPanel();
    
    UFUNCTION(BlueprintCallable)
    void RequestCancelSafeLogout();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestAnnouncement(const FString& Message, const FText& Announcer, const FText& AnnouncerID, bool bIsDirectMessage, const FString& MessageToSteamId, const FString& PlayerName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RequestAISpawnState();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void RequestAdminOrDevCalls(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void RequestAddFactionList();
    
    UFUNCTION(BlueprintCallable)
    void RequestActiveHotbarItem(int32 ItemToRequestEquip);
    
    UFUNCTION(BlueprintCallable)
    void RemoveUIFromArray(UTIUserWidget* UIToRemove);
    
    UFUNCTION()
    void RemoveSpecActorsPlayerList(const FString& SteamIDToFind);
    
    UFUNCTION()
    void RemoveSpecActorsPlantList(const FString& ActorName);
    
    UFUNCTION()
    void RemoveSpecActorsAIList(const FString& ActorName);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemovePanelsOnDeath();
    
    UFUNCTION(BlueprintCallable)
    void RemoveHintToScreen(bool bForce);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveFactionList();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveEscapeMenu();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveDevSpawnList();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemoveDeathScreen();
    
    UFUNCTION()
    void ReadRenderTarget(UTextureRenderTarget2D* Target);
    
    UFUNCTION()
    void ReadMaterialProperty(UTextureRenderTarget2D* Target, ETIMaterialProperty MaterialProperty);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ProcessIncomingAnnouncement(const FString& Message, const FText& Announcer, float AnnouncementTime);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void PrepareSafeLogout();
    
public:
    UFUNCTION(BlueprintCallable)
    void OpenSpecificMap(FName MapName);
    
    UFUNCTION(BlueprintCallable)
    void OpenSpawnZoneSelect();
    
    UFUNCTION(BlueprintCallable)
    void OpenSettings();
    
    UFUNCTION(BlueprintCallable)
    void OpenFactionSelect();
    
    UFUNCTION()
    void OnRep_CurrentDebugTarget(AActor* PreviousTarget);
    
    UFUNCTION()
    void OnRenderTargetRead(FLinearColor Pixel, ETIMaterialProperty MaterialProperty);
    
    UFUNCTION()
    void OnPlayerLoginStatusChange(bool bIsLoggedIn);
    
    UFUNCTION(BlueprintCallable)
    void OnPawnDeath();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnGroupUpdate();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnGroupSpawnRequestNotification(const FString& RequesterName, const FString& RequesterSteamID);
    
private:
    UFUNCTION()
    void OnGroupMigrationQualified();
    
    UFUNCTION()
    void OnGroupMigrationCooldownExpired();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDevRequestsReceived(ECredentialType Credential);
    
    UFUNCTION()
    void OnDebugTargetDestroyed(AActor* DestroyedActor);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnAdminRequestsReceived(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnAdminOrDevCredentialsReceivedOwnerPanel(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnAdminOrDevCredentialsReceived(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable)
    void OnAdminCommandRequestsReceived(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable)
    void Logout(bool bWasSafeLog, bool bWasFromMenu);
    
    UFUNCTION(BlueprintPure)
    bool IsSpeciesEntombed(TSoftClassPtr<ATICharacterBase> Species) const;
    
    UFUNCTION(BlueprintPure)
    bool IsManuallyToggledChat() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void InputChatPressed();
    
public:
    UFUNCTION(BlueprintCallable)
    void InputAdminModeUp();
    
    UFUNCTION(BlueprintCallable)
    void InputAdminModeToggle();
    
    UFUNCTION(BlueprintCallable)
    void InputAdminModeNames();
    
    UFUNCTION(BlueprintCallable)
    void InputAdminModeExtraInfos();
    
    UFUNCTION(BlueprintCallable)
    void InputAdminModeDown();
    
    UFUNCTION(BlueprintPure)
    bool HasRecentLookInput(float MaxAgeSeconds) const;
    
    UFUNCTION(BlueprintPure)
    bool HasAnyUIOpen() const;
    
    UFUNCTION()
    void GroupNotification(ATICharacterBase* Inviter);
    
    UFUNCTION(BlueprintPure)
    FString GetSteamId() const;
    
    UFUNCTION(BlueprintPure)
    float GetSafeLogRequestTime();
    
    UFUNCTION(BlueprintPure)
    ATIHUD* GetIsleHUD();
    
    UFUNCTION(BlueprintPure)
    bool GetIsDevCred() const;
    
    UFUNCTION(BlueprintPure)
    bool GetIsAdminCred();
    
    UFUNCTION(BlueprintPure)
    bool GetGroupMemberNameBySteamID(const FString& TheSteamID, FString& MemberName) const;
    
    UFUNCTION(BlueprintPure)
    UTIGameHUDWidget* GetGameHUD();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void GetChatMessage(const FText& NewText, const ATIPlayerController* ChatPlayerController, const EChatMode ChatMode, const FText& NoFilterMsg);
    
    UFUNCTION(BlueprintCallable)
    void GetActionKeys(FName ActionName, TArray<FKey>& OutActionKeys);
    
    UFUNCTION()
    void EndLoadingScreen();
    
protected:
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void DisplayNestSpecies(const TArray<TSubclassOf<ATIDinosaurBase>>& NestSpecies);
    
public:
    UFUNCTION(BlueprintCallable)
    void DisableAIDebugNames();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void DeclineNestJoinRequest(ATINest* Nest, int32 Index);
    
public:
    UFUNCTION(BlueprintCallable)
    void CycleAITarget(bool bCycleUp);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CloseSkinSystem(bool bDestroy);
    
    UFUNCTION(BlueprintCallable, Client, Reliable, WithValidation)
    void ClientUpdateHudOnRespawn();
    
    UFUNCTION(Client, Reliable)
    void ClientUpdateAIDebugDataForAI(const FDebugAIData& DebugData);
    
    UFUNCTION(Client, Reliable)
    void ClientTriggerDeveloperCrash(const FString& Reason);
    
private:
    UFUNCTION(Client, Reliable)
    void ClientToggleWaterDebug(const FTIWaterDebugSnapshot& ServerSnapshot);
    
public:
    UFUNCTION(BlueprintCallable)
    void ClientToggleNameTags(const bool bShowNameTags);
    
    UFUNCTION(Client, Reliable)
    void ClientStopDebugSounds();
    
    UFUNCTION(Client, Reliable)
    void ClientSpawnDebugSound(const FString& SoundName, bool bLoop, const FVector& PlayerLocation, const FVector& SourceLocation, const FRotator& SourceRotation);
    
    UFUNCTION(Client, Reliable)
    void ClientShowTreeDestructionDebugMessage(const FString& Message);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientShowNotification(const FText& Message);
    
    UFUNCTION(Client, Reliable)
    void ClientShowMigrationDebugPanel(const FString& Panel);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientShowDebugMessage(const FString& Message);
    
    UFUNCTION(Client, Reliable)
    void ClientScenarioSaved(const FString& ScenarioCode);
    
    UFUNCTION(BlueprintCallable)
    void ClientRequestGroupInviteAccepted(const FString& FriendSteamID);
    
    UFUNCTION(Client, Reliable)
    void ClientReceivedSpawnType(bool bUseSpawnSelection);
    
    UFUNCTION(Client, Reliable)
    void ClientReceivedAISpawnState(bool bNewAISpawnState, bool bAISpawnEvents);
    
    UFUNCTION(Client, Reliable)
    void ClientPushPrivateContainerKnowledge(AActor* TargetActor, int32 ContainerID, const TArray<FItemPersistentData>& PrivateItems);
    
    UFUNCTION(Client, Reliable)
    void ClientOpenJoinNestSelection(const TArray<FTINestSelectionData>& AvailableNests);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientOnAdminRequestsReceived(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientOnAdminOrDevCredentialsReceivedOwnerPanel(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientOnAdminOrDevCredentialsReceived(ECredentialType Credential);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientLogout(bool bWasSafeLog);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientLeaveGroup();
    
    UFUNCTION(Client, Reliable)
    void ClientKicked(const FText& Reason);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientGroupInvite(bool bAcceptInvite, const FString& FriendSteamID);
    
private:
    UFUNCTION(Client, Reliable)
    void ClientFriendSpawnFailed(const FText& Reason);
    
public:
    UFUNCTION(Client, Reliable)
    void ClientDrawDebugPath(const TArray<FVector>& PathPoints, float AcceptanceRadius, bool bIsFleeing, bool bIsAttacking);
    
    UFUNCTION(BlueprintCallable)
    void ClientDeclineGroupInvite();
    
    UFUNCTION(Client, Reliable)
    void ClientClearPrivateContainerKnowledge(AActor* TargetActor, int32 ContainerID);
    
    UFUNCTION(Client, Reliable)
    void ClientCheckServerMod(const FString& ModName, const FString& ModTitle, const FString& BuildId);
    
    UFUNCTION(Client, Reliable)
    void ClientBlackBoxDumped(const FString& DumpCode, bool bCopyToClipboard);
    
    UFUNCTION(BlueprintCallable)
    void ClientAcceptGroupInvite();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ProcessIncomingAnnouncement(const FString& Message, const FText& Announcer, float AnnouncementTime);
    
    UFUNCTION(Client, Reliable, BlueprintCallable)
    void Client_GroupSpawningNotification(const FString& RequesterSteamID, const FString& RequesterName);
    
    UFUNCTION(Client, Reliable, BlueprintCallable)
    void Client_GroupNotification(ATICharacterBase* Inviter);
    
    UFUNCTION()
    void CheckAndSpawnSpectatorWidgetForPlayers(FPrivatePawnInfo PlayerInformation, float Distance);
    
    UFUNCTION()
    void CheckAndSpawnSpectatorWidgetForAI(FAIPrivatePawnInfo AIInformation, float Distance);
    
    UFUNCTION(BlueprintPure)
    bool CanUseGroupMigration() const;
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void CancelSpawnInNest();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void CancelSafeLogout();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void BlockNestJoinRequest(ATINest* Nest, int32 Index);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void AskServerToReturnFromSpectator();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void AskServerForSpectator();
    
    UFUNCTION(BlueprintCallable)
    void AddUIToArray(UTIUserWidget* UIToAdd);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddFactionList();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddDeathScreen();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void AcceptNestJoinRequest(ATINest* Nest, int32 Index);
    
};
