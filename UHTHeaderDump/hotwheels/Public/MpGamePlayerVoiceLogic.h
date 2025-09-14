#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=MpPlayerVoiceBaseLogic -FallbackName=MpPlayerVoiceBaseLogic
#include "MpGamePlayerVoiceLogic.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UMpGamePlayerVoiceLogic : public UMpPlayerVoiceBaseLogic {
    GENERATED_BODY()
public:
    UMpGamePlayerVoiceLogic();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCrossPlatformUser() const;
    
};

