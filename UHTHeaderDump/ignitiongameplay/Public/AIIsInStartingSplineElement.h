#pragma once
#include "CoreMinimal.h"
#include "AIElement.h"
#include "AIIsInStartingSplineElement.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UAIIsInStartingSplineElement : public UAIElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingSplineTag;
    
public:
    UAIIsInStartingSplineElement();

};

