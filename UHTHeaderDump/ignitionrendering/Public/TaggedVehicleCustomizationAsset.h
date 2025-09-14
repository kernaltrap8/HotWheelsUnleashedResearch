#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionDataAsset -FallbackName=IgnitionDataAsset
#include "IgnitionTaggedProjectorData.h"
#include "TaggedVehicleCustomizationAsset.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UTaggedVehicleCustomizationAsset : public UIgnitionDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTaggedProjectorData> TaggedProjectors;
    
    UTaggedVehicleCustomizationAsset();

};

