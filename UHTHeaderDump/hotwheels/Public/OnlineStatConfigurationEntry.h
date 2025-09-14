#pragma once
#include "CoreMinimal.h"
#include "OnlineStatConfigurationEntry.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FOnlineStatConfigurationEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StatGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StatName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StatPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString JsonPath;
    
    FOnlineStatConfigurationEntry();
};

