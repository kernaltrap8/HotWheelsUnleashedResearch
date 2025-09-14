#pragma once
#include "CoreMinimal.h"
#include "IdleOption.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FIdleOption {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Index;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OnDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OffDuration;
    
    FIdleOption();
};

