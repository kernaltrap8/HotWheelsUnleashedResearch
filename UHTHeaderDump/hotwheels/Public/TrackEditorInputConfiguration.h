#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputType.h"
#include "TrackEditorInputConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorInputConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInputType> SupportedInputTypes;
    
    FTrackEditorInputConfiguration();
};

