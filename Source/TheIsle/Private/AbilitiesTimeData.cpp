#include "AbilitiesTimeData.h"

FAbilitiesTimeData::FAbilitiesTimeData() {
    this->EatingLoopTime = 3.0f;
    this->DrinkLoopTime = 5.0f;
    this->EatRemoveStartTagTime = 1.05f;
    this->SleepStartedEventTime = 2.0f;
    this->WakeUpEventTime = 2.0f;
    this->WallowEndEventTime = 1.5f;
    this->WallowRemoveStartTagTime = 0.7f;
    this->WallowInsertInterruptBlockTagTime = 8.55f;
    this->SwallowStartTime = 0.65f;
    this->LayEggStartTime = 3.0f;
    this->LayEggTime = 2.8f;
    this->LayEggEndTime = 2.2f;
    this->EggBreakTime = 0.0f;
    this->HatchEndTime = 1.0f;
    this->HatchStandEndTime = 1.0f;
    this->BegEnterTime = 1.0f;
    this->BegConsume = 2.0f;
    this->BegEndTime = 1.0f;
    this->ThrowCorpseTime = 1.0f;
}

