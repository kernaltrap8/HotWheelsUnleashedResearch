#pragma once
#include "CoreMinimal.h"
#include "EOptionsTypeWidget.h"
#include "PlatformConfiguration.h"
#include "UIOptionConfiguration.generated.h"

class UOptionConfiguration;
class UOptionLocalization;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FUIOptionConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OptionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EOptionsTypeWidget OptionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformConfiguration EnabledPlatforms;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionConfiguration* Configuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionLocalization* Localization;
    
    FUIOptionConfiguration();
};

