#pragma once
#include "CoreMinimal.h"
#include "Texture2DDescriptor.h"
#include "DynamicTexture2DDescriptor.generated.h"

USTRUCT(BlueprintType)
struct FDynamicTexture2DDescriptor : public FTexture2DDescriptor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MipCount;
    
    IGNITIONRENDERING_API FDynamicTexture2DDescriptor();
};

