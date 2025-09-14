#pragma once
#include "CoreMinimal.h"
#include "IgnitionVisibilityTagSet.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionVisibilityTagSet {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FName> Tags;
    
    FIgnitionVisibilityTagSet();
};

