#pragma once
#include "CoreMinimal.h"
#include "GhostPlatformSpecificSettings.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FGhostPlatformSpecificSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideForOfficialTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideForUGCTracks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCompressedSizeOfficialTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCompressedSizeUCGTrack;
    
    FGhostPlatformSpecificSettings();
};

