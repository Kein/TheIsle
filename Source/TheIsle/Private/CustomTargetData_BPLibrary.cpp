#include "CustomTargetData_BPLibrary.h"

UCustomTargetData_BPLibrary::UCustomTargetData_BPLibrary() {
}

FGameplayAbilityTargetDataHandle UCustomTargetData_BPLibrary::MakeCustomDataTargetHandle(const FVector MyVector, const bool MyBool, const TArray<uint8> Payload) {
    return {};
}

FCustomTargetData UCustomTargetData_BPLibrary::GetCustomTargetData(const FGameplayAbilityTargetDataHandle& Handle, const int32 Index) {
    return {};
}

