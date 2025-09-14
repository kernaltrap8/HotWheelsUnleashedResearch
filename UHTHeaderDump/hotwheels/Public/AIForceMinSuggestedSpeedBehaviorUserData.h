#pragma once
#include "CoreMinimal.h"
#include "AIForcedBehaviorUserData.h"
#include "AIForceMinSuggestedSpeedBehaviorUserData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UAIForceMinSuggestedSpeedBehaviorUserData : public UAIForcedBehaviorUserData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinSpeed;
    
public:
    UAIForceMinSuggestedSpeedBehaviorUserData();

};

