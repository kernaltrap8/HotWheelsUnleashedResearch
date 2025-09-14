#pragma once
#include "CoreMinimal.h"
#include "EOnlineComparisonOpRedux.h"
#include "SessionPropertyKeyPair.h"
#include "SessionsSearchSetting.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONNETWORK_API FSessionsSearchSetting {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSessionPropertyKeyPair PropertyKeyPair;
    
    FSessionsSearchSetting();
};

