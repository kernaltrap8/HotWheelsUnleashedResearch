#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "SplitScreenBeforeCompetitionFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API USplitScreenBeforeCompetitionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
    USplitScreenBeforeCompetitionFsmState();

};

