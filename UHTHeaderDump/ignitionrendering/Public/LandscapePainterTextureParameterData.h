#pragma once
#include "CoreMinimal.h"
#include "LandscapePainterTextureParameterData.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FLandscapePainterTextureParameterData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2D*> TrackInfoTextures;
    
    IGNITIONRENDERING_API FLandscapePainterTextureParameterData();
};

