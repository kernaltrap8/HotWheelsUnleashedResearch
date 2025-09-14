#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionDialog -FallbackName=IgnitionDialog
#include "GameSpecificDialogConfiguration.h"
#include "GameSpecificDialog.generated.h"

class UDataTable;
class UGameSpecificNavigationBar;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameSpecificDialog : public UIgnitionDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameSpecificDialogConfiguration GameSpecificDialogConfiguration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* DialogButtonTextDataTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* GameSpecificDialogConfigurationTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificNavigationBar* NavigationBar;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AutomaticEnterAnimation;
    
public:
    UGameSpecificDialog();

private:
    UFUNCTION(BlueprintCallable)
    void OnNavigationButtonClicked(const FName& ButtonId);
    
    UFUNCTION(BlueprintCallable)
    void OnBuildNavigationButton(const FName& InButtonId, const int32& InSlotIndex);
    
};

