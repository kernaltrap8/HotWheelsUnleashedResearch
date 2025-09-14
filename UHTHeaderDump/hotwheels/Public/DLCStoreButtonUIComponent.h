#pragma once
#include "CoreMinimal.h"
#include "UIFsmStateBehaviourComponent.h"
#include "DLCStoreButtonUIComponent.generated.h"

class UItemModel;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDLCStoreButtonUIComponent : public UUIFsmStateBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DLCStoreButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InstallDLCButtonId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UItemModel* CurrentItemModel;
    
public:
    UDLCStoreButtonUIComponent();

private:
    UFUNCTION(BlueprintCallable)
    void OnSelectionChanged(const UItemModel* InOldSelectionModel, const UItemModel* InNewSelectionModel);
    
    UFUNCTION(BlueprintCallable)
    void OnModelRefreshed(const UItemModel* InItemModel);
    
};

