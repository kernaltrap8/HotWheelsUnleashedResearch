#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "TrackSelectionPage.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
protected:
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
    UTrackSelectionPage();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseSucceeded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPurchaseFailed();
    
};

