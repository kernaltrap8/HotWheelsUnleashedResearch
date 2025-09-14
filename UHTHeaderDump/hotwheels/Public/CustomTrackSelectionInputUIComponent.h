#pragma once
#include "CoreMinimal.h"
#include "SelectionInputUIComponent.h"
#include "CustomTrackSelectionInputUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCustomTrackSelectionInputUIComponent : public USelectionInputUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProceedTransition;
    
public:
    UCustomTrackSelectionInputUIComponent();

};

