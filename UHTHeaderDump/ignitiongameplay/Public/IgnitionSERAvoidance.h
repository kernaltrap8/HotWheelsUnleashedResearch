#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERAvoidance.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERAvoidance : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* CachedVehiclePawn;
    
public:
    UIgnitionSERAvoidance();

};

