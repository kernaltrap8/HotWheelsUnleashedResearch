#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "FirstBootBlindBoxExtractionFsmContainerState.generated.h"

UCLASS(Abstract, Blueprintable)
class UFirstBootBlindBoxExtractionFsmContainerState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VehiclePoolIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFirstBootTutorialEnabled;
    
public:
    UFirstBootBlindBoxExtractionFsmContainerState();

};

