#pragma once
#include "CoreMinimal.h"
#include "GameSpecificPage.h"
#include "OnSaveCustomTrackPageFocusTypeChangedDelegate.h"
#include "UIOptionConfiguration.h"
#include "SaveCustomTrackPage.generated.h"

class UGameSpecificTextEntryButton;
class UIgnitionFocusableWidget;
class UOptionWidget;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USaveCustomTrackPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSaveCustomTrackPageFocusTypeChanged OnFocusTypeChanged;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TagOptionAssetType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> TagOptionsLabels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NoTagOptionValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TextEntryHintTextID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameSpecificTextEntryButton* TrackNameTextEntryButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionWidget* Tag1OptionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionWidget* Tag2OptionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UOptionWidget*, FUIOptionConfiguration> TagWidgetToOptionMap;
    
public:
    USaveCustomTrackPage();

private:
    UFUNCTION(BlueprintCallable)
    void OnTextEntryFocusReceived(const UIgnitionFocusableWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    void OnTagOptionIncrementRequested(UOptionWidget* InOptionWidget);
    
    UFUNCTION(BlueprintCallable)
    void OnTagOptionFocusReceived(const UIgnitionFocusableWidget* InWidget);
    
    UFUNCTION(BlueprintCallable)
    void OnTagOptionDecrementRequested(UOptionWidget* InOptionWidget);
    
    UFUNCTION(BlueprintCallable)
    void OnEditTextModeChanged(bool IsInEditMode);
    
};

