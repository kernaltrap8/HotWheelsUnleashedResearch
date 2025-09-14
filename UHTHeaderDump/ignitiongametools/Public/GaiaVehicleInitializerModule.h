#pragma once
#include "CoreMinimal.h"
#include "BaseGaiaModule.h"
#include "GaiaVehicleInitializerModule.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UGaiaVehicleInitializerModule : public UBaseGaiaModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Difficulty;
    
    UGaiaVehicleInitializerModule();

};

