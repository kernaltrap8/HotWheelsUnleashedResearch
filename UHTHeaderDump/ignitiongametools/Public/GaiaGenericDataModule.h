#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "Templates/SubclassOf.h"
#include "GaiaGenericDataModule.generated.h"

class AIgnitionLapRecorder;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaGenericDataModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionLapRecorder> LapRecorderClass;
    
    UGaiaGenericDataModule();

};

