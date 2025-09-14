#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TableRowBase -FallbackName=TableRowBase
#include "PhysicalMaterialAudioData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONAUDIO_API FPhysicalMaterialAudioData : public FTableRowBase {
    GENERATED_BODY()
public:
    FPhysicalMaterialAudioData();
};

