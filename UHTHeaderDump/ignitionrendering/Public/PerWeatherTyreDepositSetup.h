#pragma once
#include "CoreMinimal.h"
#include "EWeatherCondition.h"
#include "PerWeatherTyreDepositSetup.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPerWeatherTyreDepositSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeatherCondition Weather;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TyreDeposit;
    
    FPerWeatherTyreDepositSetup();
};

