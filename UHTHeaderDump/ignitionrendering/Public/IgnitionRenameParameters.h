#pragma once
#include "CoreMinimal.h"
#include "IgnitionRenameParameters.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionRenameParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DefaultName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> Names;
    
    FIgnitionRenameParameters();
};

