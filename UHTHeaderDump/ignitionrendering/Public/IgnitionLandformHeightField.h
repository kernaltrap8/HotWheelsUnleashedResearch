#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandformService.h"
#include "IgnitionLandformHeightField.generated.h"

class UTexture2DDynamic;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionLandformHeightField : public FIgnitionLandformService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTexture2DDynamic*> QuarantinedReadBackTextures;
    
public:
    FIgnitionLandformHeightField();
};

