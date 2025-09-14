#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
#include "IgnitionAnimNotifyStateManager.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AIgnitionAnimNotifyStateManager : public AInfo {
    GENERATED_BODY()
public:
    AIgnitionAnimNotifyStateManager(const FObjectInitializer& ObjectInitializer);

};

