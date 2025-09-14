#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
#include "PlatformConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FPlatformConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<EIgnitionPlatform> EnabledPlatforms;
    
    FPlatformConfiguration();
};

