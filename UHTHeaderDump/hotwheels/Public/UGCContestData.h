#pragma once
#include "CoreMinimal.h"
#include "UGCContestTimerData.h"
#include "UGCContestData.generated.h"

USTRUCT(BlueprintType)
struct FUGCContestData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> AcceptedContestIds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FUGCContestTimerData LastSavedUGCLiveryContestTimerData;
    
public:
    HOTWHEELS_API FUGCContestData();
};

