#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=ScoreConfiguration -FallbackName=ScoreConfiguration
#include "IgnitionLeaderboardServiceManager.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONONLINE_API UIgnitionLeaderboardServiceManager : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FScoreConfiguration> ScoreConfigurations;
    
public:
    UIgnitionLeaderboardServiceManager();

};

