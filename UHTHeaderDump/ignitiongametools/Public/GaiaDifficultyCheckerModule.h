#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
#include "GaiaBaseDifficultyOptimizerModule.h"
#include "GaiaDifficultyCheckData.h"
#include "GaiaDifficultyCheckerModule.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaDifficultyCheckerModule : public UGaiaBaseDifficultyOptimizerModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve DefaultDifficultyCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DifficultyCurveDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LapsPerDifficulty;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGaiaDifficultyCheckData> DifficultyCheckDataMap;
    
public:
    UGaiaDifficultyCheckerModule();

};

