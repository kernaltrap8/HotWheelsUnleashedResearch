#pragma once
#include "CoreMinimal.h"
#include "OctopusPhysicalBone.generated.h"

USTRUCT(BlueprintType)
struct FOctopusPhysicalBone {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IncludeSelf;
    
    HOTWHEELS_API FOctopusPhysicalBone();
};

