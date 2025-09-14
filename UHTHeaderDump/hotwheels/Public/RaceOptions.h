#pragma once
#include "CoreMinimal.h"
#include "OnlineRaceOptions.h"
#include "RaceOptions.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FRaceOptions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FOnlineRaceOptions OnlineRaceOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 MaxLapsNumAllowed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 AIDIFFICULTY;
    
    FRaceOptions();
};

