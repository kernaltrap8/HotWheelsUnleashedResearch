#pragma once
#include "CoreMinimal.h"
#include "IgnitionScoreCalculator.h"
#include "IgnitionPositionScoreCalculator.generated.h"

class AIgnitionCompetitionGameState;
class UIgnitionCompetitionResultComponent;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionPositionScoreCalculator : public UIgnitionScoreCalculator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PositionToBeReached;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PositionReachedPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PositionCheckDelay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* CompetitionGameStateRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionCompetitionResultComponent* ResultManagerRef;
    
public:
    UIgnitionPositionScoreCalculator();

};

