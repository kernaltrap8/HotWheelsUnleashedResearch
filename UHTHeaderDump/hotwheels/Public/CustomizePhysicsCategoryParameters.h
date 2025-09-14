#pragma once
#include "CoreMinimal.h"
#include "CustomizePhysicsCategoryParameters.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCustomizePhysicsCategoryParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BaseAssetTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AIAssetTag;
    
    FCustomizePhysicsCategoryParameters();
};

