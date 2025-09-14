#include "IgnitionChunkedByteArraySenderGameModeComponent.h"

UIgnitionChunkedByteArraySenderGameModeComponent::UIgnitionChunkedByteArraySenderGameModeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ChunkSize = 2000;
}


