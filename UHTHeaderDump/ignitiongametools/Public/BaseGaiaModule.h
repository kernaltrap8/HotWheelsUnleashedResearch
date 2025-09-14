#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "EGaiaModuleProgressType.h"
#include "BaseGaiaModule.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable)
class IGNITIONGAMETOOLS_API UBaseGaiaModule : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Priority;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGaiaModuleProgressType CurrentProgress;
    
public:
    UBaseGaiaModule();

};

