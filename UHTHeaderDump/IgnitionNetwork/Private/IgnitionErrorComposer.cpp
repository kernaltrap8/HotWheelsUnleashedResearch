#include "IgnitionErrorComposer.h"

UIgnitionErrorComposer::UIgnitionErrorComposer() {
}

bool UIgnitionErrorComposer::ExtractErrorString(int32 ErrorCode, FString& Value) {
    return false;
}

bool UIgnitionErrorComposer::ExtractErrorCode(const FString& InErrorString, int32& Value) {
    return false;
}


