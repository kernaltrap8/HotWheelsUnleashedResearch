#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionStartingGridServerFsmState -FallbackName=IgnitionStartingGridServerFsmState
#include "ServerStartingGridFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerStartingGridFsmState : public UIgnitionStartingGridServerFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AIStartingGridState;
    
public:
    UServerStartingGridFsmState();

};

