#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "BasementSimpleSelectionPage.generated.h"

class UVariantSlotSelectionItemModel;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UBasementSimpleSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ContextName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText FilterText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseSucceededAudioId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PurchaseFailedAudioId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioContextId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* PurchaseSucceededAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* PurchaseFailedAnimation;
    
public:
    UBasementSimpleSelectionPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PaintVariantInfo(const UVariantSlotSelectionItemModel* CurrentVariantInfo);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseSucceeded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseFailed();
    
};

