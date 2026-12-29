#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "EChaosArcadeGame.h"
#include "ChaosArcadeWidget.generated.h"

class UAudioComponent;
class USoundBase;
class UTIGameInstance;
class UTextureRenderTarget2D;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE(FChaosArcadeQuitEvent);

UCLASS(EditInlineNew)
class THEISLE_API UChaosArcadeWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FChaosArcadeQuitEvent OnArcadeQuitEvent;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    EChaosArcadeGame ArcadeGame;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> ConfirmSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> MissSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> ChickenCluckSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> GoatPainSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> GoatScreamSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> TyrannosaurusRoarSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> TyrannosaurusBiteSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> TyrannosaurusEatSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<USoundBase> PillarBreakSound;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    FString LeaderboardApiRoot;
    
private:
    UPROPERTY(Instanced, Transient)
    TObjectPtr<UAudioComponent> ActivePillarBreakAudio;
    
    UPROPERTY(Transient)
    TObjectPtr<UTextureRenderTarget2D> ArcadeSceneTexture;
    
public:
    UChaosArcadeWidget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void StopArcadeGame();
    
    UFUNCTION(BlueprintCallable)
    void StartArcadeGame();
    
    UFUNCTION(BlueprintCallable)
    void SetTicketGameInstance(UTIGameInstance* InGameInstance);
    
    UFUNCTION(BlueprintCallable)
    void SetSideScrollerRunSpeed(float InRunSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetArcadeGame(EChaosArcadeGame InArcadeGame);
    
    UFUNCTION(BlueprintCallable)
    void QuitArcade();
    
    UFUNCTION(BlueprintImplementableEvent)
    void OnArcadeQuit();
    
    UFUNCTION(BlueprintPure)
    EChaosArcadeGame GetArcadeGame() const;
    
};
