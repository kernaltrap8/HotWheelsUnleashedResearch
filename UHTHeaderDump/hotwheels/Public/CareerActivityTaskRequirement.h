#pragma once
#include "CoreMinimal.h"
#include "CareerActivityTaskRequirement.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCareerActivityTaskRequirement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TaskName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 EventsToComplete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 GrandRacesToComplete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EventKeyToComplete;
    
    FCareerActivityTaskRequirement();
};

