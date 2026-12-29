#pragma once
#include "CoreMinimal.h"
#include "TIInteractableActorBase.h"
#include "EChaosArcadeGame.h"
#include "Templates/SubclassOf.h"
#include "ChaosArcadeCabinet.generated.h"

class APlayerController;
class UAnimationAsset;
class UBoxComponent;
class UCameraComponent;
class UChaosArcadeWidget;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UPointLightComponent;
class URectLightComponent;
class USceneCaptureComponent2D;
class USceneComponent;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UTexture2D;
class UTextureRenderTarget2D;
class UWidgetComponent;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FChaosArcadeSessionEvent, APlayerController*, PlayerController);

UCLASS()
class THEISLE_API AChaosArcadeCabinet : public ATIInteractableActorBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable)
    FChaosArcadeSessionEvent OnArcadeSessionStarted;
    
    UPROPERTY(BlueprintAssignable)
    FChaosArcadeSessionEvent OnArcadeSessionEnded;
    
protected:
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    EChaosArcadeGame ArcadeGame;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TSubclassOf<UChaosArcadeWidget> ArcadeWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float SideScrollerRunSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float RaptorHeightOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float GoatHeightOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    float TyrannosaurusHeightOffset;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FString InteractionHintId;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float CameraBlendTime;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector ScreenCenter;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FRotator ScreenRotation;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    FVector2D ScreenPhysicalSize;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float FocusCameraDistance;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    float ScreenDepthBehindGlass;
    
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly)
    bool bEnableScreenGlow;
    
    UPROPERTY(BlueprintReadOnly, EditDefaultsOnly)
    TObjectPtr<UMaterialInterface> SideScrollerBackgroundMaterial;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> SceneRoot;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> CabinetMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> GlassMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UBoxComponent> InteractionTrigger;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> ScreenRoot;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> AnimatedBackground;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UWidgetComponent> ArcadeScreen;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<URectLightComponent> ScreenGlow;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UCameraComponent> FocusCamera;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneComponent> ArcadeSceneRoot;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USceneCaptureComponent2D> ArcadeSceneCapture;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> ArcadeBackdrop;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> ArcadeGround;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> ArcadeFence;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> RunnerCharacterMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> GoatCharacterMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> TyrannosaurusCharacterMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> ChickenCharacterMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TArray<TObjectPtr<USkeletalMeshComponent>> ChickenFlockMeshes;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> FarmerCharacterMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> FarmerShirtMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> FarmerJeansMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<USkeletalMeshComponent> FarmerBootsMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UStaticMeshComponent> FarmerHatMesh;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TArray<TObjectPtr<UStaticMeshComponent>> ChickenPenRailMeshes;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TArray<TObjectPtr<UStaticMeshComponent>> RunnerObstacleMeshes;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TArray<TObjectPtr<UStaticMeshComponent>> RunnerObstacleDebrisMeshes;
    
    UPROPERTY(BlueprintReadOnly, Instanced, VisibleAnywhere)
    TObjectPtr<UPointLightComponent> ArcadeKeyLight;
    
private:
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInstanceDynamic> GlassMaterialInstance;
    
    UPROPERTY(Transient)
    TObjectPtr<UTextureRenderTarget2D> ArcadeSceneTexture;
    
    UPROPERTY(Transient)
    TObjectPtr<UTextureRenderTarget2D> GoatBackgroundTexture;
    
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInstanceDynamic> GoatBackgroundMaterialInstance;
    
    UPROPERTY(Transient)
    TObjectPtr<UMaterialInterface> GoatBackgroundDisplayMaterial;
    
    UPROPERTY(Transient)
    TArray<TObjectPtr<UTexture2D>> GoatBackgroundLayers;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> RunnerRunAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> RunnerJumpAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> GoatRunAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> GoatJumpAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> GoatCaughtAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> TyrannosaurusRunAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> TyrannosaurusBiteAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> TyrannosaurusSwallowAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> ChickenIdleAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> ChickenFlapAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> ChickenScratchAnimation;
    
    UPROPERTY(Transient)
    TObjectPtr<UAnimationAsset> FarmerIdleAnimation;
    
public:
    AChaosArcadeCabinet(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void RefreshArcadeWidget();
    
    UFUNCTION(BlueprintPure)
    bool IsArcadeInUse() const;
    
private:
    UFUNCTION()
    void HandleArcadeQuit();
    
public:
    UFUNCTION(BlueprintPure)
    EChaosArcadeGame GetArcadeGame() const;
    
    UFUNCTION(BlueprintCallable)
    void EndArcadeInteraction();
    
    UFUNCTION(BlueprintCallable)
    bool BeginArcadeInteraction(APlayerController* PlayerController);
    
};
