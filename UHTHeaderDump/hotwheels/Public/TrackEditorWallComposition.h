#pragma once
#include "CoreMinimal.h"
#include "TrackEditorWallComposition.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FTrackEditorWallComposition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName WallName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> WallComponentList;
    
    FTrackEditorWallComposition();
};

