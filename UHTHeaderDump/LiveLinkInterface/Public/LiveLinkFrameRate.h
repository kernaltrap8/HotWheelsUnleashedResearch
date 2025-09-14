#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=FRAMERATE -FallbackName=FRAMERATE
#include "LiveLinkFrameRate.generated.h"

USTRUCT(BlueprintType)
struct FLiveLinkFrameRate : public FFRAMERATE {
    GENERATED_BODY()
public:
    LIVELINKINTERFACE_API FLiveLinkFrameRate();
};

