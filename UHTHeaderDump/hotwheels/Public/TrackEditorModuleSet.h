#pragma once
#include "CoreMinimal.h"
#include "TrackEditorModuleSet.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorModuleSet {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FName> ModuleKeys;
    
    FTrackEditorModuleSet();
};

