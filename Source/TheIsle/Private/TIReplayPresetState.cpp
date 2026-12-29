#include "TIReplayPresetState.h"

FTIReplayPresetState::FTIReplayPresetState() {
    this->Values.Add(TEXT("Aperture"), 4.0f);
    this->Values.Add(TEXT("focal_length"), 35.0f);
    this->Values.Add(TEXT("focus_distance"), 1000.0f);
    this->Values.Add(TEXT("Vignette"), 0.0f);
    this->Values.Add(TEXT("chromatic_aberration"), 0.0f);
    this->Values.Add(TEXT("Lens_Flare"), 1.0f);
    this->Values.Add(TEXT("film_grain"), 0.0f);
    this->Values.Add(TEXT("motion_blur"), 0.0f);
    this->Values.Add(TEXT("Bloom"), 1.0f);
    this->Values.Add(TEXT("exposure_bias"), 0.0f);
    this->Values.Add(TEXT("frame_rate"), 60.0f);
    this->Values.Add(TEXT("corner_watermark_opacity"), 100.0f);
    this->Values.Add(TEXT("fullscreen_watermark_opacity"), 100.0f);
    this->Toggles.Add(TEXT("camera_enabled"), false);
    this->Toggles.Add(TEXT("post_process_enabled"), false);
    this->Toggles.Add(TEXT("base_bodycam_enabled"), false);
    this->Toggles.Add(TEXT("camera_vfx_enabled"), false);
    this->Toggles.Add(TEXT("overlay_enabled"), false);
    this->Toggles.Add(TEXT("camera_sway"), false);
    this->Toggles.Add(TEXT("lens_dirt"), false);
    this->Toggles.Add(TEXT("bodycam_frame"), false);
    this->Toggles.Add(TEXT("Timer"), false);
    this->Toggles.Add(TEXT("display_date"), true);
    this->OverlayDateTime = FDateTime(639028224000000000);
    this->b24Hour = true;
    this->bAnimateWatermark = false;
    this->CornerWatermark = 0;
    this->FullscreenWatermark = 0;
}

