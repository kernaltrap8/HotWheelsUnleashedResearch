#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "GaiaOptimizeLapDataContainer.h"
#include "GaiaBaseDifficultyOptimizerModule.generated.h"

class UIgnitionCompetitionResultComponent;

UCLASS(Blueprintable, HideDropdown)
class IGNITIONGAMETOOLS_API UGaiaBaseDifficultyOptimizerModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitionResultComponent* ResultManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGaiaOptimizeLapDataContainer> TargetTimes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> BestTimes;
    
public:
    UGaiaBaseDifficultyOptimizerModule();

};

