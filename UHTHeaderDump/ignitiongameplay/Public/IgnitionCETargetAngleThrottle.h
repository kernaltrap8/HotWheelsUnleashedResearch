#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCETargetAngleThrottle.generated.h"

class AIgnitionVehiclePawn;
class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCETargetAngleThrottle : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* CachedVehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* CachedPhysicsVehicle;
    
public:
    UIgnitionCETargetAngleThrottle();

};

