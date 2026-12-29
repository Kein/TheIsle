#pragma once
#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "Templates/SubclassOf.h"
#include "TIHUD.generated.h"

class AActor;
class ATICorpseSmell;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIEdibleSpawner;
class ATIGoreBase;
class ATINest;
class ATIWater;
class ITIScentable;
class UTIEscapeMenuWidget;
class UTIFactionSelectWidget;
class UTIFocusableUserWidget;
class UTIGameHUDWidget;
class UTIGroupNotification;
class UTIHintScreen;
class UTINotificationWidget;
class UTIScentable;
class UTISettingsWidget;
class UTISpawnZoneSelectWidget;

UCLASS(Abstract, NonTransient)
class THEISLE_API ATIHUD : public AHUD {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIGameHUDWidget> GameHUDClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIGameHUDWidget* GameHUD;
    
public:
    UPROPERTY(BlueprintReadWrite)
    bool bIsEscapeMenuOpen;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIEscapeMenuWidget> EscapeMenuClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIEscapeMenuWidget* EscapeMenu;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIFactionSelectWidget> FactionSelectClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIFactionSelectWidget* FactionSelect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTISettingsWidget> SettingsClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTISettingsWidget* MenuSettings;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTISpawnZoneSelectWidget> SpawnZoneSelectClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced)
    UTISpawnZoneSelectWidget* SpawnZoneSelect;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIFocusableUserWidget> PlayersListClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIFocusableUserWidget* MenuPlayersList;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIFocusableUserWidget> AdminPanelClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIFocusableUserWidget* MenuAdminPanel;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UTIFocusableUserWidget> ProfilePanelClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIFocusableUserWidget* MenuProfilePanel;
    
public:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UTINotificationWidget* NotificationWidget;
    
protected:
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UTINotificationWidget> NotificationWidgetClass;
    
public:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UTIHintScreen* HintWidget;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UTIHintScreen> HintWidgetClass;
    
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIHintScreen* CycleHintWidget;
    
    UPROPERTY(EditDefaultsOnly)
    float CycleHintGap;
    
private:
    UPROPERTY(Transient)
    bool bCycleHintWanted;
    
    UPROPERTY(Transient)
    bool bCycleHintEvenWithoutMainHint;
    
    UPROPERTY(Transient)
    bool bCycleHintPlacedUnderMainHint;
    
public:
    UPROPERTY(BlueprintReadOnly, Instanced, Transient)
    UTIGroupNotification* GroupNotificationWidget;
    
    UPROPERTY(EditDefaultsOnly)
    TSubclassOf<UTIGroupNotification> GroupNotificationWidgetClass;
    
    ATIHUD(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetSpawnZoneSelect(UTISpawnZoneSelectWidget* SpawnSelectWidget);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedWater(ATIWater* Water);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedVomit(AActor* Vomit);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedSalt(AActor* Salt);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedRottenNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedRottenEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedRottenCorpse(ATICorpseSmell* RottenCorpse);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedPlant(ATIEdiblePlant* Plant);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedPack(ATIDinosaurBase* Pack);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedMigration(ATIEdibleSpawner* Migration);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedGore(ATIGoreBase* Gore);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedFruit(ATIGoreBase* Fruit);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedForagingSpot(AActor* ForagingSpot);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedFish(ATIGoreBase* Fish);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedDebris(ATIGoreBase* Debris);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedCorpse(ATICorpseSmell* Corpse);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedBubbles(AActor* Bubbles);
    
    UFUNCTION(BlueprintCallable)
    void RemoveScentedBoneCorpse(ATICorpseSmell* BoneCorpse);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedWaters();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedVomits();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedSalts();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedRottenNest();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedRottenEgg();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedRottenCorpses();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedPlants();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedPacks();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedNest();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedMigrations();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedHatchlings();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedGores();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedFruit();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedForagingSpots();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedFish();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedEgg();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedDebris();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedCorpses();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedBubbles();
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllScentedBoneCorpses();
    
    UFUNCTION(BlueprintCallable)
    void RemoveActualHUD();
    
    UFUNCTION(BlueprintCallable)
    void HideGroupNotification();
    
    UFUNCTION(BlueprintPure)
    UTISpawnZoneSelectWidget* GetSpawnZoneSelect() const;
    
    UFUNCTION(BlueprintPure)
    UTISettingsWidget* GetSettings() const;
    
    UFUNCTION(BlueprintPure)
    UTIFocusableUserWidget* GetProfilePanel() const;
    
    UFUNCTION(BlueprintPure)
    UTIFocusableUserWidget* GetPlayersList() const;
    
    UFUNCTION(BlueprintPure)
    UTIGameHUDWidget* GetGameHUD() const;
    
    UFUNCTION(BlueprintPure)
    UTIFactionSelectWidget* GetFactionSelect() const;
    
    UFUNCTION(BlueprintPure)
    UTIEscapeMenuWidget* GetEscapeMenu() const;
    
    UFUNCTION(BlueprintPure)
    UTIFocusableUserWidget* GetAdminPanel() const;
    
    UFUNCTION(BlueprintCallable)
    void CreateAndAddHUD(bool bAddToViewport);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedWater(ATIWater* Water);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedVomit(AActor* Vomit);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedSalt(AActor* Salt);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedRottenNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedRottenEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedRottenCorpse(ATICorpseSmell* RottenCorpse);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedPlant(ATIEdiblePlant* Plant);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedPack(ATIDinosaurBase* Pack);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedMigration(ATIEdibleSpawner* Migration, ATIDinosaurBase* Scenter);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedGore(ATIGoreBase* Gore);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedFruit(ATIGoreBase* Fruit);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedForagingSpot(AActor* ForagingSpot);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedFish(ATIGoreBase* Fish);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedDebris(ATIGoreBase* Debris);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedCorpse(ATICorpseSmell* Corpse);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedBubbles(AActor* Bubbles);
    
    UFUNCTION(BlueprintCallable)
    void AddScentedBoneCorpse(ATICorpseSmell* BoneCorpse);
    
};
