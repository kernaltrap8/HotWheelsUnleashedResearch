#pragma once
#include "CoreMinimal.h"
#include "ELandingType.h"
#include "FlipsInfoData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FFlipsInfoData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumOfFrontFlips;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumOfBackFlips;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELandingType LandingType;
    
    FFlipsInfoData();
};

