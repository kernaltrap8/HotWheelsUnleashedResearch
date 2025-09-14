#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "ESC_OverrideInterface.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONGAMEPLAY_API UESC_OverrideInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONGAMEPLAY_API IESC_OverrideInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool OverrideESCValues(float IntensityArg, float ThrottleReductionPerc, float OppBrakeIntensity);
    
};

