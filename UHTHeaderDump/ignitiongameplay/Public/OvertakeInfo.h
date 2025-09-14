#pragma once
#include "CoreMinimal.h"
#include "OvertakeInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FOvertakeInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CompetitorCurrentPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DifferenceFromPreviousPosition;
    
    FOvertakeInfo();
};

