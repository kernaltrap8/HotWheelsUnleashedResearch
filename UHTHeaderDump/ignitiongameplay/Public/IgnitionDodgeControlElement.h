#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "IgnitionDodgeControlElement.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionDodgeControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionVehiclePawn*> VEHICLES;
    
public:
    UIgnitionDodgeControlElement();

};

