#pragma once
#include "CoreMinimal.h"
#include "BasementCustomizationBaseFSMState.h"
#include "Templates/SubclassOf.h"
#include "BasementVariantSelectionFsmState.generated.h"

class UBasementSimpleSelectionPage;
class UItemModel;

UCLASS(Blueprintable)
class HOTWHEELS_API UBasementVariantSelectionFsmState : public UBasementCustomizationBaseFSMState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToColorSelectionTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToWallsTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToRacingSeasonTransition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectVariantNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuyVariantNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuyDLCVariantNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VisitRacingSeasonNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ColorPickNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ResetNavButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOpenDLCOnSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BuyInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UBasementSimpleSelectionPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> Models;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UItemModel*> DisabledModels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBasementSimpleSelectionPage* Page;
    
public:
    UBasementVariantSelectionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSlotConfirmed(const UItemModel* InSelectedSlot, const FName& InHoldAction);
    
    UFUNCTION(BlueprintCallable)
    void OnSlotChanged(const UItemModel* InOldSlotModel, const UItemModel* InNewSlotModel);
    
    UFUNCTION(BlueprintCallable)
    void OnNavBarButtonInteraction(const FName& ButtonId);
    
};

