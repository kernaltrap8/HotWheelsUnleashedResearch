#pragma once
#include "CoreMinimal.h"
#include "IgnitionServiceNode.h"
#include "IgnitionServiceSplineSwitch.generated.h"

class AAIJumpItemManagerActor;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServiceSplineSwitch : public UIgnitionServiceNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItemManagerActor* JumpManager;
    
public:
    UIgnitionServiceSplineSwitch();

};

