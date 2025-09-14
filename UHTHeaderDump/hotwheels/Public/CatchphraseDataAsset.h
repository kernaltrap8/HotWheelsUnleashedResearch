#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "CatchphraseConfig.h"
#include "CatchphraseDataAsset.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCatchphraseDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCatchphraseConfig CatchphraseConfig;
    
    UCatchphraseDataAsset();

};

