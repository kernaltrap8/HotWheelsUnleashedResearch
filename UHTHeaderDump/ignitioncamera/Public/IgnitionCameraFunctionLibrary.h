#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PostProcessSettings -FallbackName=PostProcessSettings
#include "IgnitionCameraFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONCAMERA_API UIgnitionCameraFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionCameraFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void OverrideCameraPostProcess(UPARAM(Ref) FPostProcessSettings& InOutDestinationPostProcess, UPARAM(Ref) FPostProcessSettings& InSourcePostProcess, bool InOverrideBlendables);
    
};

