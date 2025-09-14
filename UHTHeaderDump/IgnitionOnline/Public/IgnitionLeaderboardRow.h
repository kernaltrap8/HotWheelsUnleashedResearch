#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineStatsRow -FallbackName=BPOnlineStatsRow
#include "IgnitionLeaderboardRow.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API UIgnitionLeaderboardRow : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPOnlineStatsRow rowBaseData;
    
    UIgnitionLeaderboardRow();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValid() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLocalUser() const;
    
};

