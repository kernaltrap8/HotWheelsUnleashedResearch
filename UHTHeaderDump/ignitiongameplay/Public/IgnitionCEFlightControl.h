#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEFlightControl.generated.h"

class AAIJumpItemManagerActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEFlightControl : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItemManagerActor* JumpManager;
    
public:
    UIgnitionCEFlightControl();

};

