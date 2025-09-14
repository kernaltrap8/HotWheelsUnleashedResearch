#pragma once
#include "CoreMinimal.h"
#include "DriftType.h"
#include "DriftInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FDriftInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DriftTotalAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DriftTotalTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    DriftType Type;
    
    FDriftInfo();
};

