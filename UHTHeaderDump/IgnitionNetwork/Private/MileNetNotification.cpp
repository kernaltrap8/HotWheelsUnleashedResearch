#include "MileNetNotification.h"

UMileNetNotification::UMileNetNotification() {
    this->SecondsToLive = 0;
}

void UMileNetNotification::setTimeToLive(int32 TTL) {
}

void UMileNetNotification::setReceiverId(const FString& InId) {
}

int32 UMileNetNotification::getTimeToLive() {
    return 0;
}

FString UMileNetNotification::getSenderId() {
    return TEXT("");
}

FString UMileNetNotification::getReceiverId() {
    return TEXT("");
}

void UMileNetNotification::GetProperty(const FString& InJsonName, UBPVariant* oValue) {
}

FString UMileNetNotification::GetId() {
    return TEXT("");
}

FDateTime UMileNetNotification::getDate() {
    return FDateTime{};
}

void UMileNetNotification::GetArrayProperty(const FString& InJsonName, TArray<UBPVariant*>& oValue) {
}

UMileNetNotification* UMileNetNotification::generateMileNetNotification(UObject* OwnerObject, const FString& NewReceiver, UObject* Notification, int32 timeToLive) {
    return NULL;
}


