#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "PerformanceGameInstanceInterface.generated.h"

class UIgnitionPerformanceManager;

UINTERFACE(BlueprintType, meta=(CannotImplementInterfaceInBlueprint))
class IGNITIONCORE_API UPerformanceGameInstanceInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONCORE_API IPerformanceGameInstanceInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable)
    virtual void SetPerformanceManager(UIgnitionPerformanceManager* performanceManager) PURE_VIRTUAL(SetPerformanceManager,);
    
    UFUNCTION(BlueprintCallable)
    virtual UIgnitionPerformanceManager* GetPerformanceManager() PURE_VIRTUAL(GetPerformanceManager, return NULL;);
    
};

