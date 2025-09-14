#pragma once
#include "CoreMinimal.h"
#include "UIFsmStateBehaviourComponent.h"
#include "SelectionInputUIComponent.generated.h"

class UItemModel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API USelectionInputUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCShopButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> HoldActionNavigationButtons;
    
public:
    USelectionInputUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnSelectionModelRefreshed(const UItemModel* InRefreshedModel);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnSelectionConfirmed(const UItemModel* InSelectedModel, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel);
    
};

