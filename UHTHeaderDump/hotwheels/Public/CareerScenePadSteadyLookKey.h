#pragma once
#include "CoreMinimal.h"
#include "ECareerScenePadLookStatus.h"
#include "ECareerScenePadLookType.h"
#include "CareerScenePadSteadyLookKey.generated.h"

USTRUCT(BlueprintType)
struct FCareerScenePadSteadyLookKey {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ECareerScenePadLookType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ECareerScenePadLookStatus Status;
    
    HOTWHEELS_API FCareerScenePadSteadyLookKey();
};
FORCEINLINE uint32 GetTypeHash(const FCareerScenePadSteadyLookKey) { return 0; }

