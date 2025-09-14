#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEDelayStart.generated.h"

class AIgnitionCompetitionGameState;
class UIgnitionCEDelayStartData;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEDelayStart : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionCEDelayStartData* Params;
    
public:
    UIgnitionCEDelayStart();

};

