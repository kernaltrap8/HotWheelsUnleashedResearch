#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
#include "ScrubControlElementData.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UScrubControlElementData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CounterSteering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bWriteThrottleWhenNearGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ThrottleWhenNearGround;
    
    UScrubControlElementData();

};

