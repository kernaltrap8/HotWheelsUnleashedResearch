#pragma once
#include "CoreMinimal.h"
#include "ModuleConfiguration.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct HOTWHEELS_API FModuleConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModuleId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> TextureImage;
    
    FModuleConfiguration();
};

