#pragma once
#include "CoreMinimal.h"
#include "BasementCustomizationBaseFSMState.h"
#include "Templates/SubclassOf.h"
#include "BasementWallSelectionFsmState.generated.h"

class UItemModel;
class USimpleSelectionPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementWallSelectionFsmState : public UBasementCustomizationBaseFSMState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToVariantSelectionTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResetNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USimpleSelectionPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USimpleSelectionPage* Page;
    
public:
    UBasementWallSelectionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSlotConfirmed(const UItemModel* InSelectedSlot, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSlotChanged(const UItemModel* InOldSlotModel, const UItemModel* InNewSlotModel);
    
    UFUNCTION(BlueprintCallable)
    void OnNavButtonInteraction(const FName& InButtonId);
    
};

