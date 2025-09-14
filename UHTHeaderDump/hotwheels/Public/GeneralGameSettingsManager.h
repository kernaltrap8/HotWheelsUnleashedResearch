#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "GeneralGameSettingsManager.generated.h"

UCLASS(Blueprintable, HideDropdown)
class HOTWHEELS_API UGeneralGameSettingsManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultAIDifficulty;
    
public:
    UGeneralGameSettingsManager();

};

