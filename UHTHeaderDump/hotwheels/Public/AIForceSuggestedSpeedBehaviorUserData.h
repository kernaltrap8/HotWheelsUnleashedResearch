#pragma once
#include "CoreMinimal.h"
#include "AIForcedBehaviorUserData.h"
#include "AIForceSuggestedSpeedBehaviorUserData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UAIForceSuggestedSpeedBehaviorUserData : public UAIForcedBehaviorUserData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSpeed;
    
public:
    UAIForceSuggestedSpeedBehaviorUserData();

};

