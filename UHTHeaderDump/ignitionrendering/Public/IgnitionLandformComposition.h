#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformComposition.generated.h"

class UIgnitionTexture2DArray;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformComposition : public FIgnitionLandformService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTexture2DArray* ReadComposition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTexture2DArray* WriteComposition;
    
public:
    FIgnitionLandformComposition();
};

