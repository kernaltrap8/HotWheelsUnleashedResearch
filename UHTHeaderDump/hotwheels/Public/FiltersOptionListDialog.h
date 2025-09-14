#pragma once
#include "CoreMinimal.h"
#include "OptionListDialog.h"
#include "FiltersOptionListDialog.generated.h"

class UIgnitionTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UFiltersOptionListDialog : public UOptionListDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* ObjectsFoundNum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* ObjectsFoundText;
    
public:
    UFiltersOptionListDialog();

    UFUNCTION(BlueprintCallable)
    void SetObjectsFoundText(const FText& InputText);
    
    UFUNCTION(BlueprintCallable)
    void SetObjectFoundVisibility(bool bInValue);
    
    UFUNCTION(BlueprintCallable)
    void SetObectsFoundNumTextField(const FText& InputText);
    
};

