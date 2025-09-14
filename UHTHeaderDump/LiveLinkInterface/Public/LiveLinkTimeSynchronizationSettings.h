#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=FRAMERATE -FallbackName=FRAMERATE
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=FrameNumber -FallbackName=FrameNumber
#include "LiveLinkTimeSynchronizationSettings.generated.h"

USTRUCT(BlueprintType)
struct FLiveLinkTimeSynchronizationSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFRAMERATE FRAMERATE;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFrameNumber FrameOffset;
    
    LIVELINKINTERFACE_API FLiveLinkTimeSynchronizationSettings();
};

