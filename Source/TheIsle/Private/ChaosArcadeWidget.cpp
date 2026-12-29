#include "ChaosArcadeWidget.h"
#include "Styling/SlateColor.h"
#include "Sound/SoundBase.h"

UChaosArcadeWidget::UChaosArcadeWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    SetForegroundColor(FSlateColor(FLinearColor(1.0f, 1.0f, 1.0f, 1.0f)));
    SetIsFocusable(true);
    this->ArcadeGame = EChaosArcadeGame::ChickenHunt;
    this->ConfirmSound = nullptr;  // UHT_WARN: /Game/TheIsle/Sound/UI/Cues/CU_UI_Type_01.CU_UI_Type_01 not set: asset ref (--asset-refs none)
    this->MissSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Humans/Sound/Foley/CU_Human_Gen2_Kick_Impact.CU_Human_Gen2_Kick_Impact not set: asset ref (--asset-refs none)
    this->ChickenCluckSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chicken/Sounds/CU_Animal_Chicken_Call2.CU_Animal_Chicken_Call2 not set: asset ref (--asset-refs none)
    this->GoatPainSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chamois_M/Sounds/CU_Animal_Chamois_Pain.CU_Animal_Chamois_Pain not set: asset ref (--asset-refs none)
    this->GoatScreamSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Animalia/Chamois_M/Sounds/CU_Animal_Chamois_Scream.CU_Animal_Chamois_Scream not set: asset ref (--asset-refs none)
    this->TyrannosaurusRoarSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Sound/MS_TyrannosaurusRex_Call_Threaten.MS_TyrannosaurusRex_Call_Threaten not set: asset ref (--asset-refs none)
    this->TyrannosaurusBiteSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Sound/MS_Tyrannosaurus_Bite.MS_Tyrannosaurus_Bite not set: asset ref (--asset-refs none)
    this->TyrannosaurusEatSound = nullptr;  // UHT_WARN: /Game/TheIsle/Characters/Dinosaurs/Tyrannosaurus/Sound/MS_TyrannosaurusRex_Eat.MS_TyrannosaurusRex_Eat not set: asset ref (--asset-refs none)
    this->PillarBreakSound = nullptr;  // UHT_WARN: /Game/TheIsle/Sound/Ambience/Cave/CUEs/CU_DirtDebrisFall_Lite_03.CU_DirtDebrisFall_Lite_03 not set: asset ref (--asset-refs none)
    this->LeaderboardApiRoot = TEXT("https://api.findtheisle.com/v1/leaderboard");
    this->ActivePillarBreakAudio = nullptr;
    this->ArcadeSceneTexture = nullptr;
}

void UChaosArcadeWidget::StopArcadeGame() {
}

void UChaosArcadeWidget::StartArcadeGame() {
}

void UChaosArcadeWidget::SetTicketGameInstance(UTIGameInstance* InGameInstance) {
}

void UChaosArcadeWidget::SetSideScrollerRunSpeed(float InRunSpeed) {
}

void UChaosArcadeWidget::SetArcadeGame(EChaosArcadeGame InArcadeGame) {
}

void UChaosArcadeWidget::QuitArcade() {
}

EChaosArcadeGame UChaosArcadeWidget::GetArcadeGame() const {
    return {};
}

