#pragma once
#include "CoreMinimal.h"
#include "IgnitionBaseVehicle.h"
#include "IgnitionBaseCar.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionBaseCar : public AIgnitionBaseVehicle {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMergeChassis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MergeChassisTag;
    
public:
    AIgnitionBaseCar(const FObjectInitializer& ObjectInitializer);

};

