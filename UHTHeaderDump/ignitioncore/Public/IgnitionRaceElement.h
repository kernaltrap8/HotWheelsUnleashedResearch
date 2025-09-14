#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "IgnitionRaceElement.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONCORE_API UIgnitionRaceElement : public UInterface {
    GENERATED_BODY()
};

class IGNITIONCORE_API IIgnitionRaceElement : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUninitRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnStartRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSetupRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRestartRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInitRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnEndRace();
    
};

