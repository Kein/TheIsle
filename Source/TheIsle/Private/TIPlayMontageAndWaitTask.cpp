#include "TIPlayMontageAndWaitTask.h"

UTIPlayMontageAndWaitTask::UTIPlayMontageAndWaitTask() {
    this->MontageToPlay = nullptr;
    this->Rate = 1.0f;
    this->AnimRootMotionTranslationScale = 0.0f;
    this->bStopWhenAbilityEnds = true;
}

UTIPlayMontageAndWaitTask* UTIPlayMontageAndWaitTask::PlayMontageAndWaitForEvent(UGameplayAbility* OwningAbility, FName TaskInstanceName, UAnimMontage* NewMontageToPlay, FGameplayTagContainer NewEventTags, float NewRate, FName NewStartSection, bool NewBStopWhenAbilityEnds, float NewAnimRootMotionTranslationScale) {
    return nullptr;
}

