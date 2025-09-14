#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "RacingSeasonInitializationFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URacingSeasonInitializationFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
public:
    URacingSeasonInitializationFsmState();

};

