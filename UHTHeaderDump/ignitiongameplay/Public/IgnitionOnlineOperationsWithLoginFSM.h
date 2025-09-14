#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsm -FallbackName=IgnitionFsm
#include "IgnitionOnlineOperationsWithLoginFSM.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionOnlineOperationsWithLoginFSM : public UIgnitionFsm {
    GENERATED_BODY()
public:
    UIgnitionOnlineOperationsWithLoginFSM();

};

