#pragma once
#include "CoreMinimal.h"
#include "EFirstLandingWheels.h"
#include "ELandingType.h"
#include "JumpInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FJumpInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpTotalDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JumpTotalTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELandingType JumpLandingType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFirstLandingWheels JumpLandingWheels;
    
    FJumpInfo();
};

