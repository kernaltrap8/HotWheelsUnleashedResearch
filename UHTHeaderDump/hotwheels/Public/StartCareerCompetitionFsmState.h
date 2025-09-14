#pragma once
#include "CoreMinimal.h"
#include "StartCompetitionFsmState.h"
#include "StartCareerCompetitionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UStartCareerCompetitionFsmState : public UStartCompetitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CareerPadId;
    
public:
    UStartCareerCompetitionFsmState();

};

