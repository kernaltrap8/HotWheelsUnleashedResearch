#pragma once
#include "CoreMinimal.h"
#include "LodPolyphonyVehiclePlayAudioData.h"
#include "LodVehiclePlayAudioData.h"
#include "IgnitionPolyphonyAudioData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FIgnitionPolyphonyAudioData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLodVehiclePlayAudioData LodConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLodPolyphonyVehiclePlayAudioData PolyphonyData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEditorOnly;
    
    FIgnitionPolyphonyAudioData();
};

