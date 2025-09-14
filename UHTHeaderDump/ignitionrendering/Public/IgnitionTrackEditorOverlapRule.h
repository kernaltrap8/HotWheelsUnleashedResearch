#pragma once
#include "CoreMinimal.h"
#include "FIgnitionTrackEditorOverlapRuleType.h"
#include "IgnitionTrackEditorOverlapRule.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FIgnitionTrackEditorOverlapRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionTrackEditorOverlapRuleType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Source;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FName> Targets;
    
    FIgnitionTrackEditorOverlapRule();
};

