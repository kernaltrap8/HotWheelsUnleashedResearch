#pragma once
#include "CoreMinimal.h"
#include "NavigationHistoryItem.generated.h"

USTRUCT(BlueprintType)
struct FNavigationHistoryItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PageName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SelectionIndex;
    
    IGNITIONGAMEPLAY_API FNavigationHistoryItem();
};

