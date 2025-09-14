#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "RacelineHUD.generated.h"

class UCurve;

UCLASS(Blueprintable)
class URacelineHUD : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UCurve* VehicleCurve;
    
    URacelineHUD();

};

