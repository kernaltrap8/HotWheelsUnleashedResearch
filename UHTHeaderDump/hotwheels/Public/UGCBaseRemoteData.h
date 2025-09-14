#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionRemoteGameData -FallbackName=IgnitionRemoteGameData
#include "UGCBaseRemoteData.generated.h"

UCLASS(Abstract, Blueprintable)
class HOTWHEELS_API UUGCBaseRemoteData : public UIgnitionRemoteGameData {
    GENERATED_BODY()
public:
    UUGCBaseRemoteData();

};

