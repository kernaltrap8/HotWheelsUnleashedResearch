#pragma once
#include "CoreMinimal.h"
#include "IgnitionSubSystLeaderboard.h"
#include "IgnitionSubSystFriendsLeaderboard.generated.h"

class UIgnitionLeaderboardRow;

UCLASS(Blueprintable)
class IGNITIONONLINE_API UIgnitionSubSystFriendsLeaderboard : public UIgnitionSubSystLeaderboard {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionLeaderboardRow*> CurrentPageRows;
    
public:
    UIgnitionSubSystFriendsLeaderboard();

};

