#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "IgnitionAITransitionStartingToMainSpline.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionStartingToMainSpline : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingSplineTag;
    
public:
    UIgnitionAITransitionStartingToMainSpline();

};

