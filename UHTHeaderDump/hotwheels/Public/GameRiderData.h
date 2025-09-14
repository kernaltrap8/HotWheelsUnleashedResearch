#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionPilotData -FallbackName=IgnitionPilotData
#include "RiderCustomizationData.h"
#include "GameRiderData.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameRiderData : public UIgnitionPilotData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FRiderCustomizationData RiderCustomizationData;
    
    UGameRiderData();

};

