#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
#include "IgnitionAITransitionFlightToRaceData.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionFlightToRaceData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFromGroundTreshold;
    
    UIgnitionAITransitionFlightToRaceData();

};

