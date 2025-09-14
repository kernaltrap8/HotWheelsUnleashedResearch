#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "IgnitionGhostFunctionLibrary.generated.h"

class UIgnitionLeaderboard;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionGhostFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionGhostFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetSuggestedGhostRank(int32 PlayerRank, float PlayerCoefficient);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetPlayerRank(const UIgnitionLeaderboard* Leaderboard);
    
};

