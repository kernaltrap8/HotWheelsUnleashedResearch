#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TextureGroup -FallbackName=TextureGroup
#include "IgnitionTextureGroupStreamingDisabler.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionTextureGroupStreamingDisabler {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<TextureGroup> TextureGroup;
    
    FIgnitionTextureGroupStreamingDisabler();
};

