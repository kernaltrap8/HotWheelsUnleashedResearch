#pragma once
#include "CoreMinimal.h"
#include "DeviceAssociationData.generated.h"

USTRUCT(BlueprintType)
struct FDeviceAssociationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayerIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ControllerId;
    
    IGNITIONGAMEPLAY_API FDeviceAssociationData();
};

