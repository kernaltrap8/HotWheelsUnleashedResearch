#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "IgnitionProjectorParameters.h"
#include "IgnitionProjectorsDataAsset.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UIgnitionProjectorsDataAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionProjectorParameters> Projectors;
    
    UIgnitionProjectorsDataAsset();

};

