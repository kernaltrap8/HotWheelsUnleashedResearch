#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIData -FallbackName=IgnitionAIData
#include "DragRaceControlElementData.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UDragRaceControlElementData : public UIgnitionAIData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> GearsPerturbationPercent;
    
    UDragRaceControlElementData();

};

