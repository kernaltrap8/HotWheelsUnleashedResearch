#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ButtonConfiguration -FallbackName=ButtonConfiguration
#include "NavigationButtonConfiguration.h"
#include "Templates/SubclassOf.h"
#include "IgnitionNavigationButtonRowBase.generated.h"

class UIgnitionNavigationButton;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionNavigationButtonRowBase : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonConfiguration ButtonConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNavigationButtonConfiguration NavigationButtonConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionNavigationButton> WidgetClass;
    
    FIgnitionNavigationButtonRowBase();
};

