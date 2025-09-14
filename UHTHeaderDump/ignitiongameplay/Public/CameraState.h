#pragma once
#include "CoreMinimal.h"
#include "CameraProperties.h"
#include "CameraState.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FCameraState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StateName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraProperties LookAheadCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraProperties LookBackCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool LocalPlayerOnly;
    
    FCameraState();
};

