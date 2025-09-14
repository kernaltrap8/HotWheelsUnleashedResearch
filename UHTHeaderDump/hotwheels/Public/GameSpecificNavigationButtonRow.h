#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionNavigationButtonRowBase -FallbackName=IgnitionNavigationButtonRowBase
#include "GameSpecificNavigationButtonConfiguration.h"
#include "GameSpecificNavigationButtonRow.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGameSpecificNavigationButtonRow : public FIgnitionNavigationButtonRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameSpecificNavigationButtonConfiguration NavigationButtonExtraConfiguration;
    
    FGameSpecificNavigationButtonRow();
};

