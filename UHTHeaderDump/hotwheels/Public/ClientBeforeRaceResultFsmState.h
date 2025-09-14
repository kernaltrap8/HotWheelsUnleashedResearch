#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientBeforeRaceResultFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientBeforeRaceResultFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Timeout;
    
public:
    UClientBeforeRaceResultFsmState();

};

