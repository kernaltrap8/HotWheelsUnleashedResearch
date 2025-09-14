#pragma once
#include "CoreMinimal.h"
#include "CustomizationMaterialCompositerElements.generated.h"

class UTexture;

USTRUCT(BlueprintType)
struct FCustomizationMaterialCompositerElements {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CompositerMaterialParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture* TextureToAssign;
    
    IGNITIONRENDERING_API FCustomizationMaterialCompositerElements();
};

