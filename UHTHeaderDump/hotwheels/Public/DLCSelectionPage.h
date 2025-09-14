#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "DLCSelectionPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDLCSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bArePricesEnabled;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPriceVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDiscountActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText CurrentPrice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText FullPrice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText VatMessage;
    
public:
    UDLCSelectionPage();

protected:
    UFUNCTION(BlueprintCallable)
    void SetPricesInformation(bool bHasPrices, bool bHasDiscount, const FText& InCurrentPrice, const FText& InFullPrice, const FText& InVatMessage);
    
};

