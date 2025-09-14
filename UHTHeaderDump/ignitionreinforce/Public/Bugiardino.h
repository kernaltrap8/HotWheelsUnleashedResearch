#pragma once
#include "CoreMinimal.h"
#include "BugiardinoItem.h"
#include "Bugiardino.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FBugiardino {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBugiardinoItem> Items;
    
    FBugiardino();
};

