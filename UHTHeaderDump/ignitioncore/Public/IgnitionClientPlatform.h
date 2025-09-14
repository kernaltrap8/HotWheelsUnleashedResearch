#pragma once
#include "CoreMinimal.h"
#include "IgnitionClientPlatform.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionClientPlatform {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SKU;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Native;
    
public:
    FIgnitionClientPlatform();
};

