#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionAudioSetSplitScreenStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioSetSplitScreenStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPostEventOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPostEventOnExit;
    
    UIgnitionAudioSetSplitScreenStateBehavior();

};

