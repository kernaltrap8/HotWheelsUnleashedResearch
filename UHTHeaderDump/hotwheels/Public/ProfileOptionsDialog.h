#pragma once
#include "CoreMinimal.h"
#include "ButtonsListElementSetup.h"
#include "GameSpecificDialog.h"
#include "ProfileOptionsDialog.generated.h"

class UButtonsListWidget;
class UGameSpecificButtonUserWidget;
class UIgnitionTextBlock;
class UProfileOptionsConfiguration;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UProfileOptionsDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButtonsListWidget* ButtonListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerNameText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup GamercardButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup HWIDButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup MuteButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup UnMuteButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup ReportContentButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup BlockPlayerButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FButtonsListElementSetup ReportPlayerButtonData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowCrossplayPlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProfileOptionsConfiguration* OptionConfiguration;
    
public:
    UProfileOptionsDialog();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
private:
    UFUNCTION(BlueprintCallable)
    bool IsPlayerMuted();
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeData(const UProfileOptionsConfiguration* InProfileOptionsConfiguration);
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleOnButtonClicked(const UGameSpecificButtonUserWidget* InButton);
    
};

