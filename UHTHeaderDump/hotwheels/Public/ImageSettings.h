#pragma once
#include "CoreMinimal.h"
#include "ImageSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FImageSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 HDRValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool FrameRateValue;
    
    FImageSettings();
};

