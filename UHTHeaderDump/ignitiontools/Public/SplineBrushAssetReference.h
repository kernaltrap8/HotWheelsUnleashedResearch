#pragma once
#include "CoreMinimal.h"
#include "SplineBrushAssetReference.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FSplineBrushAssetReference {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PathName;
    
    FSplineBrushAssetReference();
};

