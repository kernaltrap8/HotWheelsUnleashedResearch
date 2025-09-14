#pragma once
#include "CoreMinimal.h"
#include "IgnitionServiceNode.h"
#include "IgnitionServiceStadiumJumpBehaviour.generated.h"

class AIgnitionAltimetryManager;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServiceStadiumJumpBehaviour : public UIgnitionServiceNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionAltimetryManager* AltimetryManager;
    
public:
    UIgnitionServiceStadiumJumpBehaviour();

};

