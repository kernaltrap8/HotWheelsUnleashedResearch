#pragma once
#include "CoreMinimal.h"
#include "CareerScenePadSteadyLookKey.h"
#include "CareerScenePadTransLookKey.generated.h"

USTRUCT(BlueprintType)
struct FCareerScenePadTransLookKey {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookKey From;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCareerScenePadSteadyLookKey To;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    HOTWHEELS_API FCareerScenePadTransLookKey();
};
FORCEINLINE uint32 GetTypeHash(const FCareerScenePadTransLookKey) { return 0; }

