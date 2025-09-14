#pragma once
#include "CoreMinimal.h"
#include "LodPolyphonyVehiclePlayAudioData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FLodPolyphonyVehiclePlayAudioData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFromFramedVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxNumVehicles;
    
    FLodPolyphonyVehiclePlayAudioData();
};

