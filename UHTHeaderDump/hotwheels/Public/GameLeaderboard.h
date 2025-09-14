#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=IgnitionMileNetLeaderboard -FallbackName=IgnitionMileNetLeaderboard
#include "GameLeaderboard.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameLeaderboard : public UIgnitionMileNetLeaderboard {
    GENERATED_BODY()
public:
    UGameLeaderboard();

};

