#pragma once
#include "CoreMinimal.h"
#include "IgnitionLightingChannels.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionLightingChannels {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bChannel0;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bChannel1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bChannel2;
    
    IGNITIONRENDERING_API FIgnitionLightingChannels();
};

