#pragma once
#include "CoreMinimal.h"
#include "ELayerEditingMode.h"
#include "GameSpecificPage.h"
#include "LayerEditingUIInfo.h"
#include "ProjectionEditorLayerEditingPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UProjectionEditorLayerEditingPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELayerEditingMode LayerEditingMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLayerEditingUIInfo LayerEditingUIInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CurrentAreaName;
    
public:
    UProjectionEditorLayerEditingPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnEditingModeChanged(ELayerEditingMode OldMode, ELayerEditingMode NewMode);
    
};

