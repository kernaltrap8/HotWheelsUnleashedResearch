#pragma once
#include "CoreMinimal.h"
#include "IgnitionLightingChannels.h"
#include "IgnitionCustomizeMeshParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionCustomizeMeshParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplace;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionLightingChannels LightingChannels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Tags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TranslucencySortPriority;
    
    FIgnitionCustomizeMeshParameters();
};

