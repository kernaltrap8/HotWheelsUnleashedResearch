#pragma once
#include "CoreMinimal.h"
#include "IgnitionSwitchView.h"
#include "IgnitionToggleSwitchView.generated.h"

class IListModelFillerInterface;
class UListModelFillerInterface;
class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionToggleSwitchView : public UIgnitionSwitchView {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> RumbleKeys;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> ItemModels;
    
public:
    UIgnitionToggleSwitchView();

    UFUNCTION(BlueprintCallable)
    void SetupToggle(TScriptInterface<IListModelFillerInterface> InSwitchFiller);
    
    UFUNCTION(BlueprintCallable)
    TArray<UItemModel*> GetItemModels();
    
};

