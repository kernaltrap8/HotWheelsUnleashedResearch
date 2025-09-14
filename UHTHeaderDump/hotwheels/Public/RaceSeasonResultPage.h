#pragma once
#include "CoreMinimal.h"
#include "RaceSeasonPage.h"
#include "RacingSeasonLevelDetail.h"
#include "RaceSeasonResultPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API URaceSeasonResultPage : public URaceSeasonPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonLevelDetail> LevelsToShow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TotalGainedExperience;
    
public:
    URaceSeasonResultPage();

};

