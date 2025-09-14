#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SettingsLevelHandler -FallbackName=SettingsLevelHandler
#include "SkeletalMeshPerformanceSettings.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API USkeletalMeshPerformanceSettings : public USettingsLevelHandler {
    GENERATED_BODY()
public:
    USkeletalMeshPerformanceSettings();

};

