#pragma once
#include "CoreMinimal.h"
#include "CareerScenePadSteadyLookEntry.h"
#include "CareerScenePadSteadyLookGroup.generated.h"

USTRUCT(BlueprintType)
struct FCareerScenePadSteadyLookGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookEntry Unconnected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookEntry New;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookEntry Connected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookEntry Semicompleted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookEntry Completed;
    
    HOTWHEELS_API FCareerScenePadSteadyLookGroup();
};

