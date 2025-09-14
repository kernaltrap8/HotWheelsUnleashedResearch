#pragma once
#include "CoreMinimal.h"
#include "DBTrack.h"
#include "DBServerCustomTrack.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBServerCustomTrack : public FDBTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName UserId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FString TrackUserName;
    
    FDBServerCustomTrack();
};

