#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "GaiaDifficultyOptimizerData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMETOOLS_API FGaiaDifficultyOptimizerData : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> PerturbationRates;
    
    FGaiaDifficultyOptimizerData();
};

