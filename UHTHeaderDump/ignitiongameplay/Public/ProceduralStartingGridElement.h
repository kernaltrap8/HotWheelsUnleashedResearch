#pragma once
#include "CoreMinimal.h"
#include "StartingGridElement.h"
#include "ProceduralStartingGridElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UProceduralStartingGridElement : public UStartingGridElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LongitudinalSpacingOnStartingGrid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxLongSpacing;
    
    UProceduralStartingGridElement();

};

