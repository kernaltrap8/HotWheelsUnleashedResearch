#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatformConfiguration -FallbackName=EIgnitionPlatformConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatformHardware -FallbackName=EIgnitionPlatformHardware
#include "IgnitionNumericConsoleVariablePlatform.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionNumericConsoleVariablePlatform {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatform Platform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatformConfiguration PlatformConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EIgnitionPlatformHardware PlatformHardware;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool b4KOnly;
    
    FIgnitionNumericConsoleVariablePlatform();
};

