#pragma once
#include "CoreMinimal.h"
#include "IgnitionSettingsController.h"
#include "IgnitionSettingsRowBase.h"
#include "IgnitionPlatformDevicesBaseRow.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionPlatformDevicesBaseRow : public FIgnitionSettingsRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionSettingsController> PlatformDevices;
    
    FIgnitionPlatformDevicesBaseRow();
};

