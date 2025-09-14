#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "ClientTimeUploadCheckFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UClientTimeUploadCheckFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UClientTimeUploadCheckFsmState();

};

