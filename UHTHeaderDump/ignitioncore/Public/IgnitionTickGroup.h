#pragma once
#include "CoreMinimal.h"
#include "IgnitionTickable.h"
#include "IgnitionTickGroup.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionTickGroup {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName GroupName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CycleDuration;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionTickable> Tickables;
    
public:
    FIgnitionTickGroup();
};

