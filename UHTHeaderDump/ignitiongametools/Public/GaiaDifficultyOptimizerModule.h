#pragma once
#include "CoreMinimal.h"
#include "GaiaBaseDifficultyOptimizerModule.h"
#include "GaiaDifficultyOptimizerData.h"
#include "GaiaDifficultyOptimizerModule.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaDifficultyOptimizerModule : public UGaiaBaseDifficultyOptimizerModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ConfigDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxPerturbationForMultiplier;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FGaiaDifficultyOptimizerData> VehiclesConfigData;
    
public:
    UGaiaDifficultyOptimizerModule();

};

