#pragma once
#include "CoreMinimal.h"
#include "IgnitionStillMotionBlur.generated.h"

class UTexture2DDynamic;
class UTextureRenderTarget2D;

USTRUCT(BlueprintType)
struct IGNITIONSHADERS_API FIgnitionStillMotionBlur {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* Frame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* Result;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* AccumulatorsRW[3];
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTexture2DDynamic* AccumulatorsRD[3];
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 AccumulatedFrames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 TileIndex;
    
public:
    FIgnitionStillMotionBlur();
};

