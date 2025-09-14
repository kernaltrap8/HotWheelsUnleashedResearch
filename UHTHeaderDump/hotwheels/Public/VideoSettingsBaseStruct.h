#pragma once
#include "CoreMinimal.h"
#include "VideoSettingsBaseStruct.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FVideoSettingsBaseStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDefault;
    
    FVideoSettingsBaseStruct();
};

