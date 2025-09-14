#pragma once
#include "CoreMinimal.h"
#include "OnByteArrayReceivedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnByteArrayReceived, TArray<uint8>, ByteArray);

