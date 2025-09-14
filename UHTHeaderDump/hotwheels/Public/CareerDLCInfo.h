#pragma once
#include "CoreMinimal.h"
#include "CareerDLCInfo.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FCareerDLCInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool hasSeenDLCTutorial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool hasSeenDLCEnding;
    
    FCareerDLCInfo();
};

