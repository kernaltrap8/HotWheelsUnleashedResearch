#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "EIgnitionClientPlatform.h"
#include "EIgnitionPlatform.h"
#include "EIgnitionPlatformConfiguration.h"
#include "IgnitionPlatformFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UIgnitionPlatformFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionPlatformFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EIgnitionPlatformConfiguration GetPlatformConfiguration();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EIgnitionPlatform GetPlatform();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EIgnitionClientPlatform GetClientPlatform();
    
};

