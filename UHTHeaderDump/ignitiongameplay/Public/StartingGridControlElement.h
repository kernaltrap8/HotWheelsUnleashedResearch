#pragma once
#include "CoreMinimal.h"
#include "IgnitionControlElement.h"
#include "StartingGridControlElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UStartingGridControlElement : public UIgnitionControlElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName STARTING_GRID_NAME;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SecondOfRevUp;
    
    UStartingGridControlElement();

};

