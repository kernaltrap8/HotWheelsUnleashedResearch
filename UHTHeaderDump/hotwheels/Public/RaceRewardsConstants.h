#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "CoinsRaceRewards.h"
#include "EEventType.h"
#include "ExperienceRaceRewards.h"
#include "ScaledCoinsRaceRewards.h"
#include "ScaledExperienceRaceRewards.h"
#include "RaceRewardsConstants.generated.h"

class UObject;
class URaceRewardsConstants;

UCLASS(Blueprintable)
class HOTWHEELS_API URaceRewardsConstants : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FCoinsRaceRewards> CoinsRewardsByEventTypePerPositions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FExperienceRaceRewards> ExperienceRewardsByEventTypePerPositions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FScaledCoinsRaceRewards> CoinsRewardsByEventTypePerPositionAndCompletionRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FScaledExperienceRaceRewards> ExperienceRewardsByEventTypePerPositionAndCompletionRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinTrackCompletionTime;
    
public:
    URaceRewardsConstants();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static URaceRewardsConstants* Get(const UObject* WorldContextObject);
    
};

