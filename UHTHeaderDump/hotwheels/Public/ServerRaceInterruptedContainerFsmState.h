#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmContainerState -FallbackName=IgnitionFsmContainerState
#include "ServerRaceInterruptedContainerFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UServerRaceInterruptedContainerFsmState : public UIgnitionFsmContainerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EndRaceEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UninitRaceEntryPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TravelEntryPoint;
    
    UServerRaceInterruptedContainerFsmState();

};

