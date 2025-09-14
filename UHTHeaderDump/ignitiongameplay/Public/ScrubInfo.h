#pragma once
#include "CoreMinimal.h"
#include "EFirstLandingWheels.h"
#include "ELandingType.h"
#include "ScrubInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FScrubInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScrubTotalDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScrubTotalTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELandingType ScrubLandingType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFirstLandingWheels ScrubLandingWheels;
    
    FScrubInfo();
};

