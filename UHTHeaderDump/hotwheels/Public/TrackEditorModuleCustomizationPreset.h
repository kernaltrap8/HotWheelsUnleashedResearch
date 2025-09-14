#pragma once
#include "CoreMinimal.h"
#include "TrackEditorModuleCustomizationPreset.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorModuleCustomizationPreset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PresetName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> CustomizationItemList;
    
    FTrackEditorModuleCustomizationPreset();
};

