#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "RacingSeasonCollectionData.h"
#include "RacingSeasonCollectionManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API URacingSeasonCollectionManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonOneRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonTwoRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonThreeRewards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRacingSeasonCollectionData> SeasonFourRewards;
    
public:
    URacingSeasonCollectionManager();

};

