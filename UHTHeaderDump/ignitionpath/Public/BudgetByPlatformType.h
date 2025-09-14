#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
#include "BudgetByPlatformType.generated.h"

USTRUCT(BlueprintType)
struct FBudgetByPlatformType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionPlatform, float> Map;
    
    IGNITIONPATH_API FBudgetByPlatformType();
};

