#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "TitledOptionBlock.h"
#include "UIOptionConfiguration.h"
#include "BaseOptionsPage.generated.h"

class UOptionsListWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBaseOptionsPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsListWidget* OptionsListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTitledOptionBlock> OptionsBlocksList;
    
public:
    UBaseOptionsPage();

protected:
    UFUNCTION(BlueprintCallable)
    void Unbind();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOptionValueChanged(FUIOptionConfiguration OptionConfiguration);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnOptionUnfocus(FUIOptionConfiguration OptionConfiguration);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionIncrement(FUIOptionConfiguration OptionConfiguration);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOptionFocusReceived(FUIOptionConfiguration OptionConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnOptionFocusLost(FUIOptionConfiguration OptionConfiguration);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnOptionFocus(FUIOptionConfiguration OptionConfiguration);
    
    UFUNCTION(BlueprintCallable)
    void OnOptionDecrement(FUIOptionConfiguration OptionConfiguration);
    
    UFUNCTION(BlueprintCallable)
    void NativeDestruct();
    
    UFUNCTION(BlueprintCallable)
    void NativeConstruct();
    
    UFUNCTION(BlueprintCallable)
    void Bind();
    
};

