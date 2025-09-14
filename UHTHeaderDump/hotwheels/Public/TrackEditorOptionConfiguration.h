#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInput.h"
#include "TrackEditorOptionConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorOptionConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OptionLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorInput InputCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> EnumNameToOptionValueMap;
    
    FTrackEditorOptionConfiguration();
};

