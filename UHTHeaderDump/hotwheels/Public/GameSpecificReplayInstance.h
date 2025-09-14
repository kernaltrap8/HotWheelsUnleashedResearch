#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EIgnitionPlatform -FallbackName=EIgnitionPlatform
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ReplayInstance -FallbackName=ReplayInstance
#include "ReplayPlatformSpecificConfiguration.h"
#include "GameSpecificReplayInstance.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificReplayInstance : public UReplayInstance {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EIgnitionPlatform, FReplayPlatformSpecificConfiguration> PerPlatformConfiguration;
    
public:
    UGameSpecificReplayInstance();

};

