#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=ActivityInitializationFlow -FallbackName=ActivityInitializationFlow
#include "AfterInstallAndFirstBootActivitiesInitFlow.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UAfterInstallAndFirstBootActivitiesInitFlow : public UActivityInitializationFlow {
    GENERATED_BODY()
public:
    UAfterInstallAndFirstBootActivitiesInitFlow();

private:
    UFUNCTION(BlueprintCallable)
    void OnGameCompletelyInstalled();
    
};

