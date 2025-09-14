#pragma once
#include "CoreMinimal.h"
#include "RootMotionAnimStateCondition.h"
#include "RootMotionParameters.h"
#include "RootMotionAnimState.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FRootMotionAnimState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Label;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRootMotionAnimStateCondition> Conditions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRootMotionParameters Parameters;
    
    FRootMotionAnimState();
};

