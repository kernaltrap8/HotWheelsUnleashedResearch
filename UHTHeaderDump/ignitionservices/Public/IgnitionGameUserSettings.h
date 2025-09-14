#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameUserSettings -FallbackName=GameUserSettings
#include "IgnitionGameUserSettings.generated.h"

UCLASS(Blueprintable)
class IGNITIONSERVICES_API UIgnitionGameUserSettings : public UGameUserSettings {
    GENERATED_BODY()
public:
    UIgnitionGameUserSettings();

};

