#pragma once
#include "CoreMinimal.h"
#include "DebugShowInfo.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FDebugShowInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* Obj;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShowDebug;
    
    FDebugShowInfo();
};

