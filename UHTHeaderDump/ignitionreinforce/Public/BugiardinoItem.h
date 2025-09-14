#pragma once
#include "CoreMinimal.h"
#include "BugiardinoItem.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONREINFORCE_API FBugiardinoItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PropertyPath;
    
    FBugiardinoItem();
};

