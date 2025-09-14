#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCEBike.generated.h"

class AIgnitionVehiclePawn;
class UBikeInputHandler;
class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCEBike : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* CachedVehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* CachedPhysicsVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBikeInputHandler* CachedBikeInputHandler;
    
public:
    UIgnitionCEBike();

};

