#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEStartingSplineThrottle.generated.h"

class AIgnitionTrackSpline;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEStartingSplineThrottle : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StartingSplineName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* StartingSpline;
    
public:
    UIgnitionCEStartingSplineThrottle();

};

