#pragma once
#include "CoreMinimal.h"
#include "IgnitionHoldButtonAction.generated.h"

class UImage;

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionHoldButtonAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActionId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* LogicBarImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActionPercentage;
    
    FIgnitionHoldButtonAction();
};

