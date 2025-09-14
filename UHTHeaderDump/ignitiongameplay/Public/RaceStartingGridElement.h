#pragma once
#include "CoreMinimal.h"
#include "StartingGridElement.h"
#include "RaceStartingGridElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API URaceStartingGridElement : public UStartingGridElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StartingGridMarkerTag;
    
    URaceStartingGridElement();

};

