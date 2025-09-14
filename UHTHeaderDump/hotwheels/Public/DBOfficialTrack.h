#pragma once
#include "CoreMinimal.h"
#include "DBTrack.h"
#include "DBOfficialTrack.generated.h"

USTRUCT(BlueprintType)
struct HOTWHEELS_API FDBOfficialTrack : public FDBTrack {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName DLCKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Price;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName Difficulty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool bIsAvailableInPlayGo;
    
    FDBOfficialTrack();
};

