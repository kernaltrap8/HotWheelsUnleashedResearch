#pragma once
#include "CoreMinimal.h"
#include "IgnitionColorCustomization.h"
#include "IgnitionScalarCustomization.h"
#include "IgnitionTextureCustomization.h"
#include "IgnitionCustomizeMaterialParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeMaterialParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CommandEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionColorCustomization> ColorCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTextureCustomization> TextureCustomizations;
    
    FIgnitionCustomizeMaterialParameters();
};

