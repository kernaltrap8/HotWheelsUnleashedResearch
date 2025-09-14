#pragma once
#include "CoreMinimal.h"
#include "InteractiveObjectList.h"
#include "InteractiveObjectAtDistanceMap.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FInteractiveObjectAtDistanceMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FInteractiveObjectList> InteractiveObjectAtDistance;
    
    FInteractiveObjectAtDistanceMap();
};

