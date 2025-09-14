#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "DirtyEffectsTuningStruct.h"
#include "DirtyEffectsTuningDataAsset.generated.h"

class UPhysicalMaterial;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UDirtyEffectsTuningDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UPhysicalMaterial*, FDirtyEffectsTuningStruct> Tunings;
    
    UDirtyEffectsTuningDataAsset();

};

