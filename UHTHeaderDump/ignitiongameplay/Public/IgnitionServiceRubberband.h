#pragma once
#include "CoreMinimal.h"
#include "IgnitionServiceNode.h"
#include "IgnitionServiceRubberband.generated.h"

class AIgnitionCompetitionGameState;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionServiceRubberband : public UIgnitionServiceNode {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* LocalPlayerPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UIgnitionServiceRubberband();

};

