#pragma once
#include "CoreMinimal.h"
#include "EMatchMemberStatus.h"
#include "MatchMember.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONONLINE_API FMatchMember {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MemberId;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    EMatchMemberStatus Status;
    
public:
    FMatchMember();
};

