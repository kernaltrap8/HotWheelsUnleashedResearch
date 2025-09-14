#pragma once
#include "CoreMinimal.h"
#include "SelectionDataSourceUIComponent.h"
#include "DLCDetailSelectionDataSourceUIComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDLCDetailSelectionDataSourceUIComponent : public USelectionDataSourceUIComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DebugDLCID;
    
public:
    UDLCDetailSelectionDataSourceUIComponent();

};

