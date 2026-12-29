#include "TIGameSingleton.h"

UTIGameSingleton::UTIGameSingleton() {
    this->EffectsSoundMax = 0.0f;
    this->MusicSoundMax = 0.0f;
    this->MenuSoundMax = 0.0f;
}

float UTIGameSingleton::GetMusicSoundMax() const {
    return 0;
}

float UTIGameSingleton::GetMenuSoundMax() const {
    return 0;
}

float UTIGameSingleton::GetEffectsSoundMax() const {
    return 0;
}

UTIGameSingleton* UTIGameSingleton::Get() {
    return nullptr;
}

