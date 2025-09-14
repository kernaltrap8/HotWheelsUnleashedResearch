#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionMotionDeviceFxThrottleElement -FallbackName=IgnitionMotionDeviceFxThrottleElement
#include "GameMotionDeviceFxThrottleElement.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameMotionDeviceFxThrottleElement : public UIgnitionMotionDeviceFxThrottleElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> ThrottlePositionStrengthOnStartFailed;
    
    UGameMotionDeviceFxThrottleElement();

};

