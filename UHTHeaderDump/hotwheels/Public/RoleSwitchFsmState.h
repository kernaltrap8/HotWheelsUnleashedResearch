#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "RoleSwitchFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URoleSwitchFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanCheat;
    
public:
    URoleSwitchFsmState();

};

