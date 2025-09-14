#pragma once
#include "CoreMinimal.h"
#include "GameSpecificOverlay.h"
#include "PlayerCreditsOverlayWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerCreditsOverlayWidget : public UGameSpecificOverlay {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowCoins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowGears;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Coins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PrevCoins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Gears;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PrevGears;
    
public:
    UPlayerCreditsOverlayWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StopImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayImpossibleAnimation(bool InAnimateGears, bool InAnimateCoins);
    
};

