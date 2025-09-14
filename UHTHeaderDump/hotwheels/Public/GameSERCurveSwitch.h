#pragma once
#include "CoreMinimal.h"
#include "GameAIFSMService.h"
#include "GameSERCurveSwitch.generated.h"

class AGameCompetitor;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSERCurveSwitch : public UGameAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameCompetitor* Competitor;
    
public:
    UGameSERCurveSwitch();

};

