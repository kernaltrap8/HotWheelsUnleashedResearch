#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=ESessionJoinability -FallbackName=ESessionJoinability
#include "EBinarySwitchFilter.h"
#include "OnlineRaceOptions.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FOnlineRaceOptions {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ESessionJoinability Joinability;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EBinarySwitchFilter Voting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Rarity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EBinarySwitchFilter Collision;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EBinarySwitchFilter CrossplayEnabled;
    
    FOnlineRaceOptions();
};

