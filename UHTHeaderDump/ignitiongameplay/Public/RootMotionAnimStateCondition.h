#pragma once
#include "CoreMinimal.h"
#include "RootMotionAnimStateCondition.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FRootMotionAnimStateCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StateMachineName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StateName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StateWeight;
    
    FRootMotionAnimStateCondition();
};

