#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "GameAudioSettings.h"
#include "AudioSettingsManager.generated.h"

UCLASS(Blueprintable, HideDropdown)
class HOTWHEELS_API UAudioSettingsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameAudioSettings DefaultValues;
    
public:
    UAudioSettingsManager();

};

