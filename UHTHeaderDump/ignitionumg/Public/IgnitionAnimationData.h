#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimationData.generated.h"

class UWidgetAnimation;

USTRUCT(BlueprintType)
struct FIgnitionAnimationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* WidgetAnimation;
    
    IGNITIONUMG_API FIgnitionAnimationData();
};

