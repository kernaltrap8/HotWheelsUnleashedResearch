#pragma once
#include "CoreMinimal.h"
#include "ActivityConfigurationData.generated.h"

USTRUCT(BlueprintType)
struct FActivityConfigurationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTaskAvailabilityManagedForActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsSubtaskAvailabilityManagedForActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ScoreStatName;
    
    IGNITIONONLINE_API FActivityConfigurationData();
};

