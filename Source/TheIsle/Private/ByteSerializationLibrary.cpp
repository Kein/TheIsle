#include "ByteSerializationLibrary.h"

UByteSerializationLibrary::UByteSerializationLibrary() {
}

bool UByteSerializationLibrary::StructToBytes(const int32& InStruct, TArray<uint8>& Bytes) {
    return false;
}

bool UByteSerializationLibrary::BytesToStruct(const TArray<uint8>& Bytes, int32& OutStruct) {
    return false;
}

