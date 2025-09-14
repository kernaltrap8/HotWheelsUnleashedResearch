#pragma once
#include "CoreMinimal.h"
#include "DeviceAssociationData.h"
#include "EBindingCause.h"
#include "DeviceSelectionParams.generated.h"

USTRUCT(BlueprintType)
struct FDeviceSelectionParams : public FDeviceAssociationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EBindingCause BindingCause;
    
    IGNITIONGAMEPLAY_API FDeviceSelectionParams();
};

