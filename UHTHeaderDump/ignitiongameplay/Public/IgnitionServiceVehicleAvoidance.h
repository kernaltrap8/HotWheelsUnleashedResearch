#pragma once
#include "CoreMinimal.h"
#include "IgnitionServiceNode.h"
#include "IgnitionServiceVehicleAvoidance.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServiceVehicleAvoidance : public UIgnitionServiceNode {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSlowDownOnBlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTargetMoveInternal;
    
public:
    UIgnitionServiceVehicleAvoidance();

};

