#include "ChaosArcadeCabinet.h"
#include "Components/StaticMeshComponent.h"
#include "Components/PointLightComponent.h"
#include "Components/SceneCaptureComponent2D.h"
#include "Components/SceneComponent.h"
#include "Components/WidgetComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Camera/CameraComponent.h"
#include "Components/BoxComponent.h"
#include "Components/RectLightComponent.h"
#include "ChaosArcadeWidget.h"
#include "Materials/MaterialInterface.h"
#include "Engine/Texture2D.h"
#include "Animation/AnimationAsset.h"

AChaosArcadeCabinet::AChaosArcadeCabinet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AnimatedBackground = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("AnimatedBackground"));
    this->ArcadeBackdrop = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ArcadeBackdrop"));
    this->ArcadeFence = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ArcadeFence"));
    this->ArcadeGround = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ArcadeGround"));
    this->ArcadeKeyLight = CreateDefaultSubobject<UPointLightComponent>(TEXT("ArcadeKeyLight"));
    this->ArcadeSceneCapture = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("ArcadeSceneCapture"));
    this->ArcadeSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("ArcadeSceneRoot"));
    this->ArcadeScreen = CreateDefaultSubobject<UWidgetComponent>(TEXT("ArcadeScreen"));
    this->CabinetMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CabinetMesh"));
    this->ChickenCharacterMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenCharacterMesh"));
    this->FarmerBootsMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("FarmerBootsMesh"));
    this->FarmerCharacterMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("FarmerCharacterMesh"));
    this->FarmerHatMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FarmerHatMesh"));
    this->FarmerJeansMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("FarmerJeansMesh"));
    this->FarmerShirtMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("FarmerShirtMesh"));
    this->FocusCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FocusCamera"));
    this->GlassMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("GlassMesh"));
    this->GoatCharacterMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("GoatCharacterMesh"));
    this->InteractionTrigger = CreateDefaultSubobject<UBoxComponent>(TEXT("InteractionTrigger"));
    this->RunnerCharacterMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("RunnerCharacterMesh"));
    this->SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    SetRootComponent(this->SceneRoot);
    this->ScreenGlow = CreateDefaultSubobject<URectLightComponent>(TEXT("ScreenGlow"));
    this->ScreenRoot = CreateDefaultSubobject<USceneComponent>(TEXT("ScreenRoot"));
    this->TyrannosaurusCharacterMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("TyrannosaurusCharacterMesh"));
    this->ArcadeGame = EChaosArcadeGame::ChickenHunt;
    this->ArcadeWidgetClass = UChaosArcadeWidget::StaticClass();
    this->SideScrollerRunSpeed = 360.0f;
    this->RaptorHeightOffset = -22.0f;
    this->GoatHeightOffset = -18.0f;
    this->TyrannosaurusHeightOffset = -18.0f;
    this->InteractionHintId = TEXT("Interactable");
    this->CameraBlendTime = 0.32f;
    this->ScreenCenter = FVector(0.0, 4.684, 138.137);
    this->ScreenRotation = FRotator(10.0, 90.0, 0.0);
    this->ScreenPhysicalSize = FVector2D(62.0, 46.5);
    this->FocusCameraDistance = 116.0f;
    this->ScreenDepthBehindGlass = 1.2f;
    this->bEnableScreenGlow = true;
    this->SideScrollerBackgroundMaterial = nullptr;  // UHT_WARN: /Game/TheIsle/Temp/NewShaders/M_BG32Bit_Inst.M_BG32Bit_Inst not set: asset ref (--asset-refs none)
    this->ChickenFlockMeshes.Add(CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenFlockMesh_0")));
    this->ChickenFlockMeshes.Add(CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenFlockMesh_1")));
    this->ChickenFlockMeshes.Add(CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenFlockMesh_2")));
    this->ChickenFlockMeshes.Add(CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenFlockMesh_3")));
    this->ChickenFlockMeshes.Add(CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ChickenFlockMesh_4")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_0")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_1")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_2")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_3")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_4")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_5")));
    this->ChickenPenRailMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ChickenPenRail_6")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_0")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_1")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_2")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_3")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_4")));
    this->RunnerObstacleMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleMesh_5")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_0_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_0_1")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_1_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_1_1")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_2_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_2_1")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_3_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_3_1")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_4_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_4_1")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_5_0")));
    this->RunnerObstacleDebrisMeshes.Add(CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RunnerObstacleDebrisMesh_5_1")));
    this->GlassMaterialInstance = nullptr;
    this->ArcadeSceneTexture = nullptr;
    this->GoatBackgroundTexture = nullptr;
    this->GoatBackgroundMaterialInstance = nullptr;
    this->GoatBackgroundDisplayMaterial = nullptr;  // UHT_WARN: /Game/Arcade/M_GoatRunBackgroundDisplay.M_GoatRunBackgroundDisplay not set: asset ref (--asset-refs none)
    this->GoatBackgroundLayers.AddDefaulted(6);
    // UHT_WARN: this->GoatBackgroundLayers[0]: /Game/TheIsle/Temp/NewShaders/T_Layer_1_D.T_Layer_1_D not set: asset ref (--asset-refs none)
    // UHT_WARN: this->GoatBackgroundLayers[1]: /Game/TheIsle/Temp/NewShaders/T_Layer_2_D.T_Layer_2_D not set: asset ref (--asset-refs none)
    // UHT_WARN: this->GoatBackgroundLayers[2]: /Game/TheIsle/Temp/NewShaders/T_Layer_3_D.T_Layer_3_D not set: asset ref (--asset-refs none)
    // UHT_WARN: this->GoatBackgroundLayers[3]: /Game/TheIsle/Temp/NewShaders/T_Layer_4_D.T_Layer_4_D not set: asset ref (--asset-refs none)
    // UHT_WARN: this->GoatBackgroundLayers[4]: /Game/TheIsle/Temp/NewShaders/T_Layer_5_D.T_Layer_5_D not set: asset ref (--asset-refs none)
    // UHT_WARN: this->GoatBackgroundLayers[5]: /Game/TheIsle/Temp/NewShaders/T_Layer_6_D.T_Layer_6_D not set: asset ref (--asset-refs none)
    this->RunnerRunAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Omniraptor/Animations/A_Omniraptor_Juvenile_RunF.A_Omniraptor_Juvenile_RunF not set: asset ref (--asset-refs none)
    this->RunnerJumpAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Omniraptor/Animations/A_Omniraptor_Juvenile_JumpHorizLoop.A_Omniraptor_Juvenile_JumpHorizLoop not set: asset ref (--asset-refs none)
    this->GoatRunAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chamois_M/Animation/Loco_Run.Loco_Run not set: asset ref (--asset-refs none)
    this->GoatJumpAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chamois_M/Animation/Jump_Run.Jump_Run not set: asset ref (--asset-refs none)
    this->GoatCaughtAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chamois_M/Animation/Death_Stand_L.Death_Stand_L not set: asset ref (--asset-refs none)
    this->TyrannosaurusRunAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Animations/A_Tyrannosaurus_Adult_RunF.A_Tyrannosaurus_Adult_RunF not set: asset ref (--asset-refs none)
    this->TyrannosaurusBiteAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Animations/A_Tyrannosaurus_Adult_Bite.A_Tyrannosaurus_Adult_Bite not set: asset ref (--asset-refs none)
    this->TyrannosaurusSwallowAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Animations/A_Tyrannosaurus_Adult_Swallow.A_Tyrannosaurus_Adult_Swallow not set: asset ref (--asset-refs none)
    this->ChickenIdleAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chicken/Animations/Anim_Chicken_Idle.Anim_Chicken_Idle not set: asset ref (--asset-refs none)
    this->ChickenFlapAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chicken/Animations/ANIM_Chicken_RunAngry.ANIM_Chicken_RunAngry not set: asset ref (--asset-refs none)
    this->ChickenScratchAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chicken/Animations/Anim_Chicken_Scratch.Anim_Chicken_Scratch not set: asset ref (--asset-refs none)
    this->FarmerIdleAnimation = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Humans/Animations/ThirdPersonIdle.ThirdPersonIdle not set: asset ref (--asset-refs none)
    this->AnimatedBackground->SetupAttachment(this->ScreenRoot);
    this->ArcadeBackdrop->SetupAttachment(this->ArcadeSceneRoot);
    this->ArcadeFence->SetupAttachment(this->ArcadeSceneRoot);
    this->ArcadeGround->SetupAttachment(this->ArcadeSceneRoot);
    this->ArcadeKeyLight->SetupAttachment(this->ArcadeSceneRoot);
    this->ArcadeSceneCapture->SetupAttachment(this->ArcadeSceneRoot);
    this->ArcadeSceneRoot->SetupAttachment(this->SceneRoot);
    this->ArcadeScreen->SetupAttachment(this->ScreenRoot);
    this->CabinetMesh->SetupAttachment(this->SceneRoot);
    this->ChickenCharacterMesh->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenFlockMeshes[0]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenFlockMeshes[1]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenFlockMeshes[2]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenFlockMeshes[3]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenFlockMeshes[4]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[0]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[1]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[2]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[3]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[4]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[5]->SetupAttachment(this->ArcadeSceneRoot);
    this->ChickenPenRailMeshes[6]->SetupAttachment(this->ArcadeSceneRoot);
    this->FarmerBootsMesh->SetupAttachment(this->FarmerCharacterMesh);
    this->FarmerCharacterMesh->SetupAttachment(this->ArcadeSceneRoot);
    this->FarmerHatMesh->SetupAttachment(this->FarmerCharacterMesh, TEXT("Head"));
    this->FarmerJeansMesh->SetupAttachment(this->FarmerCharacterMesh);
    this->FarmerShirtMesh->SetupAttachment(this->FarmerCharacterMesh);
    this->FocusCamera->SetupAttachment(this->ScreenRoot);
    this->GlassMesh->SetupAttachment(this->SceneRoot);
    this->GoatCharacterMesh->SetupAttachment(this->ArcadeSceneRoot);
    this->InteractionTrigger->SetupAttachment(this->SceneRoot);
    this->RunnerCharacterMesh->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[0]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[1]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[2]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[3]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[4]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[5]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[6]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[7]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[8]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[9]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[10]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleDebrisMeshes[11]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[0]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[1]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[2]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[3]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[4]->SetupAttachment(this->ArcadeSceneRoot);
    this->RunnerObstacleMeshes[5]->SetupAttachment(this->ArcadeSceneRoot);
    this->ScreenGlow->SetupAttachment(this->ScreenRoot);
    this->ScreenRoot->SetupAttachment(this->SceneRoot);
    this->TyrannosaurusCharacterMesh->SetupAttachment(this->ArcadeSceneRoot);
}

void AChaosArcadeCabinet::RefreshArcadeWidget() {
}

bool AChaosArcadeCabinet::IsArcadeInUse() const {
    return false;
}

void AChaosArcadeCabinet::HandleArcadeQuit() {
}

EChaosArcadeGame AChaosArcadeCabinet::GetArcadeGame() const {
    return {};
}

void AChaosArcadeCabinet::EndArcadeInteraction() {
}

bool AChaosArcadeCabinet::BeginArcadeInteraction(APlayerController* PlayerController) {
    return false;
}

