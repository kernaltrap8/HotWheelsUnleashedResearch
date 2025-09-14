#pragma once
#include "CoreMinimal.h"
#include "IgnitionColorCustomization.h"
#include "IgnitionMaterialMatcher.h"
#include "IgnitionScalarCustomization.h"
#include "IgnitionTextureCustomization.h"
#include "IgnitionMaterialCustomization.generated.h"

class UMaterialInstance;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionMaterialCustomization {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> MaterialSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionMaterialMatcher BaseMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstance* MaterialOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMaterialInstance*> MaterialsToMerge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionScalarCustomization> ScalarCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionColorCustomization> ColorCustomizations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTextureCustomization> TextureCustomizations;
    
    FIgnitionMaterialCustomization();
};

