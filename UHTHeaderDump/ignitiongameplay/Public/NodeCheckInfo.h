#pragma once
#include "CoreMinimal.h"
#include "NodeCheckInfo.generated.h"

class UObject;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FNodeCheckInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* Obj;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ActivationSuccess;
    
    FNodeCheckInfo();
};

