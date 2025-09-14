#pragma once
#include "CoreMinimal.h"
#include "GameSpecificDialog.h"
#include "UIOptionConfiguration.h"
#include "OptionListDialog.generated.h"

class UBaseOptionListDialogLogic;
class UIgnitionTextBlock;
class UOptionsListWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UOptionListDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RestoreButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsListWidget* OptionsListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* DialogTitleText;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseOptionListDialogLogic* OptionListDialogLogic;
    
public:
    UOptionListDialog();

    UFUNCTION(BlueprintCallable)
    void SetDialogTitleText(const FText& InputText);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnValuePrev(FUIOptionConfiguration InCurrentOption);
    
    UFUNCTION(BlueprintCallable)
    void OnValueNext(FUIOptionConfiguration InCurrentOption);
    
};

