#include "IgnitionChunkedByteArrayChannelPlayerControllerComponent.h"

UIgnitionChunkedByteArrayChannelPlayerControllerComponent::UIgnitionChunkedByteArrayChannelPlayerControllerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UIgnitionChunkedByteArrayChannelPlayerControllerComponent::ReceiveByteArrayPackage_Implementation(const TArray<uint8>& Package, int32 PackageIndex, const int32 PlayerControllerIndex) {
}
bool UIgnitionChunkedByteArrayChannelPlayerControllerComponent::ReceiveByteArrayPackage_Validate(const TArray<uint8>& Package, int32 PackageIndex, const int32 PlayerControllerIndex) {
    return true;
}

void UIgnitionChunkedByteArrayChannelPlayerControllerComponent::AcknowledgePackageReceived_Implementation(int32 PackageIndex, int32 PlayerControllerIndex) {
}
bool UIgnitionChunkedByteArrayChannelPlayerControllerComponent::AcknowledgePackageReceived_Validate(int32 PackageIndex, int32 PlayerControllerIndex) {
    return true;
}


