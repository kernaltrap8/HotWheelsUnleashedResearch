#pragma once
#include "CoreMinimal.h"
#include "EGameAnimObjExampleStatus.h"
#include "GameAnimObjExampleState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FGameAnimObjExampleState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGameAnimObjExampleStatus Status;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StatusStartTime;
    
    HOTWHEELS_API FGameAnimObjExampleState();
};

