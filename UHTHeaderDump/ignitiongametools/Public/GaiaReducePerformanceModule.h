#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "GaiaReducePerformanceData.h"
#include "GaiaReducePerformanceModule.generated.h"

class UDataTable;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaReducePerformanceModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ConfigDataDatable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGaiaReducePerformanceData CurrentData;
    
public:
    UGaiaReducePerformanceModule();

};

