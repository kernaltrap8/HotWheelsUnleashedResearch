#pragma once
#include "CoreMinimal.h"
#include "CustomizationMaterialScalarElements.generated.h"

USTRUCT(BlueprintType)
struct FCustomizationMaterialScalarElements {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CompositerMaterialParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScalarToAssign;
    
    IGNITIONRENDERING_API FCustomizationMaterialScalarElements();
};

