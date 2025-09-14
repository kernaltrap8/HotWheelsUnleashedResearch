#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionAIFSMDodgeControlElement.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAIFSMDodgeControlElement : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
public:
    UIgnitionAIFSMDodgeControlElement();

};

