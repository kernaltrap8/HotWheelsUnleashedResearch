#pragma once
#include "CoreMinimal.h"
#include "SplineSwitchList.generated.h"

class ASplineSwitchItem;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FSplineSwitchList {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASplineSwitchItem*> OrderedSplineSwitchtems;
    
    FSplineSwitchList();
};

