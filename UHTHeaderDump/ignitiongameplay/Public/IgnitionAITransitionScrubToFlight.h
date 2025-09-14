#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "IgnitionAITransitionScrubToFlight.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionScrubToFlight : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SERScrubID;
    
public:
    UIgnitionAITransitionScrubToFlight();

};

