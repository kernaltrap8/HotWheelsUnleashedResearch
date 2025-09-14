#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputType.h"
#include "TrackEditorInputAxisConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorInputAxisConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InputAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ETrackEditorInputType> SupportedInputTypes;
    
    FTrackEditorInputAxisConfiguration();
};

