#pragma once
#include "CoreMinimal.h"
#include "SuspensionTravelProperties.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONPHYSICS_API FSuspensionTravelProperties {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SuspensionAttachPointSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HubAttachPointSocketName;
    
    FSuspensionTravelProperties();
};

