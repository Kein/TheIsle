#pragma once
#include "CoreMinimal.h"
#include "TIUserWidget.h"
#include "TIGameHUDWidget.generated.h"

class AActor;
class ATICorpseSmell;
class ATIDinosaurBase;
class ATIEdiblePlant;
class ATIEdibleSpawner;
class ATIGoreBase;
class ATINest;
class ATIWater;
class ITIScentable;
class UTIChatWidget;
class UTIScentable;

UCLASS(EditInlineNew)
class THEISLE_API UTIGameHUDWidget : public UTIUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite)
    bool bIsEscapeMenuOpen;
    
    UPROPERTY(BlueprintReadWrite)
    bool bIsChatVisible;
    
protected:
    UPROPERTY(BlueprintReadOnly, Instanced)
    UTIChatWidget* ChatWidget;
    
public:
    UTIGameHUDWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateVocalRoarProgressBar(float InPercent);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateFromRespawn();
    
    UFUNCTION(BlueprintCallable)
    void ToggleChat(bool bHideChat);
    
    UFUNCTION(BlueprintCallable)
    void ShowReplayIcon(bool bShowReplayIcon);
    
    UFUNCTION(BlueprintImplementableEvent)
    void ShowChat();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetFootprintHintWorldLocation(FVector Location);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedWater(ATIWater* Water);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedVomit(AActor* Vomit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedSalt(AActor* Salt);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedRottenNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedRottenEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedRottenCorpse(ATICorpseSmell* RottenCorpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedPlant(ATIEdiblePlant* Plant);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedPack(ATIDinosaurBase* Pack);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedMigration(ATIEdibleSpawner* Migration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedGore(ATIGoreBase* Gore);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedFruit(ATIGoreBase* Fruit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedForagingSpot(AActor* ForagingSpot);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedFish(ATIGoreBase* Fish);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedDebris(ATIGoreBase* Debris);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedCorpse(ATICorpseSmell* Corpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedBubbles(AActor* Bubbles);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveScentedBoneCorpse(ATICorpseSmell* BoneCorpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedWaters();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedVomits();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedSalts();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedRottenNest();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedRottenEgg();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedRottenCorpses();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedPlants();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedPacks();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedNest();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedMigrations();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedHatchlings();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedGores();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedFruit();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedForagingSpots();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedFish();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedEgg();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedDebris();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedCorpses();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedBubbles();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RemoveAllScentedBoneCorpses();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnShowReplayIcon(bool bShowReplayIcon);
    
    UFUNCTION(BlueprintImplementableEvent)
    void HideChat();
    
    UFUNCTION(BlueprintPure)
    static FString GetProjectVersion();
    
    UFUNCTION(BlueprintPure)
    UTIChatWidget* GetChat() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FadeInBreathSound();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DeactivateBlind();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedWater(ATIWater* Water);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedVomit(AActor* Vomit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedSalt(AActor* Salt);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedRottenNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedRottenEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedRottenCorpse(ATICorpseSmell* RottenCorpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedPlant(ATIEdiblePlant* Plant);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedPack(ATIDinosaurBase* Pack);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedNest(ATINest* Nest);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedMigration(ATIEdibleSpawner* Migration, ATIDinosaurBase* Scenter);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedHatchling(const TScriptInterface<ITIScentable>& Hatchling);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedGore(ATIGoreBase* Gore);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedFruit(ATIGoreBase* Fruit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedForagingSpot(AActor* ForagingSpot);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedFish(ATIGoreBase* Fish);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedEgg(ATIGoreBase* Egg);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedDebris(ATIGoreBase* Debris);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedCorpse(ATICorpseSmell* Corpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedBubbles(AActor* Bubbles);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AddScentedBoneCorpse(ATICorpseSmell* BoneCorpse);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ActivateBlind();
    
};
