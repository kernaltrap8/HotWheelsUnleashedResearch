#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "StartingSplineThrottleControlElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UStartingSplineThrottleControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StartingSplineName;
    
    UStartingSplineThrottleControlElement();

};

