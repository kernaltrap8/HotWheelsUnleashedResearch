#pragma once
#include "CoreMinimal.h"
#include "IgnitionMileNetLeaderboard.h"
#include "IgnitionFriendsLeaderboard.generated.h"

class UIgnitionLeaderboardRow;

UCLASS(Blueprintable)
class IGNITIONONLINE_API UIgnitionFriendsLeaderboard : public UIgnitionMileNetLeaderboard {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionLeaderboardRow*> CurrentPageRows;
    
public:
    UIgnitionFriendsLeaderboard();

};

