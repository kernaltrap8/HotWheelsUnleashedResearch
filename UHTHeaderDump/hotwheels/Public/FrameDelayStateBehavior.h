#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "OnAllFramesWaitedDelegate.h"
#include "FrameDelayStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFrameDelayStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAllFramesWaited OnAllFramesWaited;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 FramesDelay;
    
    UFrameDelayStateBehavior();

};

