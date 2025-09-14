#pragma once
#include "CoreMinimal.h"
#include "GameAIFSMService.h"
#include "GameSERInteractiveObjects.generated.h"

class AGameCompetitor;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameSERInteractiveObjects : public UGameAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameCompetitor* Competitor;
    
public:
    UGameSERInteractiveObjects();

};

