#pragma once
#include "CoreMinimal.h"
#include "CommandConfiguration.h"
#include "CommandTabConfiguration.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCommandTabConfiguration {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCommandConfiguration> DefaultConfigurationArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCommandConfiguration> LeftConfigurationArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCommandConfiguration> RightConfigurationArray;
    
    FCommandTabConfiguration();
};

