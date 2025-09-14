#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "LiveryContestMenuContainerFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULiveryContestMenuContainerFsmState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ExitCodesForContestMode;
    
public:
    ULiveryContestMenuContainerFsmState();

};

