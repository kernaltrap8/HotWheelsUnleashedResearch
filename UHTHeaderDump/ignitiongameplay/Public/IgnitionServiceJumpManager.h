#pragma once
#include "CoreMinimal.h"
#include "IgnitionServiceNode.h"
#include "IgnitionServiceJumpManager.generated.h"

class AAIJumpItemManagerActor;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServiceJumpManager : public UIgnitionServiceNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIJumpItemManagerActor* JumpsManager;
    
public:
    UIgnitionServiceJumpManager();

};

