#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "SimplePreviewPage.generated.h"

class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class USimplePreviewPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    USimplePreviewPage();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnItemModelSelected(const UItemModel* InModel);
    
};

