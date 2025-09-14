#pragma once
#include "CoreMinimal.h"
#include "GameAIFSMService.h"
#include "GameSERRubberband.generated.h"

class AIgnitionCompetitionGameState;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSERRubberband : public UGameAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UGameSERRubberband();

};

