#pragma once
#include "CoreMinimal.h"
#include "ESpectatorCamera.h"
#include "CameraTransitionData.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCameraTransitionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESpectatorCamera Camera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSmooth;
    
    FCameraTransitionData();
};

