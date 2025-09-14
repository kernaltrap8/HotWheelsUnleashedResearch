#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionAIStrategy.generated.h"

class APhysicsVehiclePawn;

UCLASS(Blueprintable)
class IGNITIONRACINGAI_API UIgnitionAIStrategy : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APhysicsVehiclePawn* NearestAheadPlayerPawn;
    
public:
    UIgnitionAIStrategy();

};

