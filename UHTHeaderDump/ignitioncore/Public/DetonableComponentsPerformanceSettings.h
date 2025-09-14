#pragma once
#include "CoreMinimal.h"
#include "DetonableComponentGroup.h"
#include "SettingsLevelHandler.h"
#include "DetonableComponentsPerformanceSettings.generated.h"

UCLASS(Blueprintable)
class IGNITIONCORE_API UDetonableComponentsPerformanceSettings : public USettingsLevelHandler {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDetonableComponentGroup> DetonableComponentsGroups;
    
public:
    UDetonableComponentsPerformanceSettings();

};

