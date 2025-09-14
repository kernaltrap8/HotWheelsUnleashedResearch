#pragma once
#include "CoreMinimal.h"
#include "SimpleMenuState.h"
#include "EditorMainMenuFsmState.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UEditorMainMenuFsmState : public USimpleMenuState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ContestButtonId;
    
public:
    UEditorMainMenuFsmState();

};

