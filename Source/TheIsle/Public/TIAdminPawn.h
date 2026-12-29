#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SpectatorPawn.h"
#include "Engine/Scene.h"
#include "LongRoarEffects.h"
#include "TIAdminPawn.generated.h"

class ATICharacterBase;
class ATIPlayerCameraManager;
class ATIPlayerController;
class UCameraComponent;
class UMaterialParameterCollection;
class USoundSubmixBase;

UCLASS(Abstract)
class THEISLE_API ATIAdminPawn : public ASpectatorPawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Instanced, VisibleAnywhere)
    UCameraComponent* Camera;
    
    UPROPERTY(EditDefaultsOnly)
    UMaterialParameterCollection* MPC_Underwater;
    
    UPROPERTY()
    float MinSpeed;
    
    UPROPERTY()
    float MaxSpeed;
    
    UPROPERTY()
    float IncrementAmount;
    
    UPROPERTY(BlueprintReadWrite, VisibleAnywhere)
    bool bNightVisionOn;
    
    UPROPERTY()
    ATIPlayerController* PlayerController;
    
    UPROPERTY()
    ATIPlayerCameraManager* CameraManager;
    
    UPROPERTY(BlueprintReadWrite, Replicated, VisibleAnywhere)
    ATICharacterBase* Character;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundSubmixBase* SmallVocalsSubmix;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundSubmixBase* MediumVocalsSubmix;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    USoundSubmixBase* LargeVocalsSubmix;
    
private:
    UPROPERTY(Transient)
    FPostProcessSettings NightVisionSettings;
    
public:
    ATIAdminPawn(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetNightVisionOn(bool bOn);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetPawnLocation(FVector Location);
    
    UFUNCTION(BlueprintImplementableEvent)
    void RequestedToTeleport();
    
    UFUNCTION()
    void InputZoom(const float Value);
    
    UFUNCTION()
    void InputWarp();
    
    UFUNCTION(Client, Reliable, WithValidation)
    void ExecuteLongRoarEffect(FLongRoarEffects LongRoarStruct, ATICharacterBase* OwnerCharacter);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientTeleport(FVector Location, FRotator Rotation);
    
};
