#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmStateBehavior -FallbackName=IgnitionFsmStateBehavior
#include "IgnitionAudioSetMusicContextFsmStateBehavior.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONAUDIO_API UIgnitionAudioSetMusicContextFsmStateBehavior : public UIgnitionFsmStateBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MusicContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExecuteOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExeucteOnExit;
    
    UIgnitionAudioSetMusicContextFsmStateBehavior();

};

