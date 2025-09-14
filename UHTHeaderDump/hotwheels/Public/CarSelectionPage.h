#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "CarSelectionPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCarSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UpgradeSucceededAudioId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UpgradeFailedAudioId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AudioContextId;
    
public:
    UCarSelectionPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupCollectionInfo();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUpgradeSucceeded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnUpgradeFailed();
    
};

