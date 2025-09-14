#pragma once
#include "CoreMinimal.h"
#include "DBLocalCustomTrack.h"
#include "UGCBaseRemoteData.h"
#include "CustomTrackRemoteData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UCustomTrackRemoteData : public UUGCBaseRemoteData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDBLocalCustomTrack TrackData;
    
public:
    UCustomTrackRemoteData();

};

