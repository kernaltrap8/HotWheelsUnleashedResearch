#pragma once
#include "CoreMinimal.h"
#include "TextureAtlasCustomizationInfo.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FTextureAtlasCustomizationInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MaterialSlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> MaterialColorParameterMap;
    
    FTextureAtlasCustomizationInfo();
};

