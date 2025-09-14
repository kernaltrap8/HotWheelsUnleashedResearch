#pragma once
#include "CoreMinimal.h"
#include "EMatchStatus.h"
#include "MatchMember.h"
#include "Match.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONONLINE_API FMatch {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MatchId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ActivityName;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EMatchStatus MatchStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMatchMember> MatchRoster;
    
public:
    FMatch();
};

