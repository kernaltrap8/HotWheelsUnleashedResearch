#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
#include "IgnitionAIFSMReleaseThrottleControlElementData.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAIFSMReleaseThrottleControlElementData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFromGround;
    
    UIgnitionAIFSMReleaseThrottleControlElementData();

};

