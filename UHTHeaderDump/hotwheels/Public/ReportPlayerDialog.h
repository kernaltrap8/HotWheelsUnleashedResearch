#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "ButtonsListElementSetup.h"
#include "GameSpecificDialog.h"
#include "ReportPlayerDialog.generated.h"

class UButtonsListWidget;
class UGameSpecificButtonUserWidget;
class UIgnitionTextBlock;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UReportPlayerDialog : public UGameSpecificDialog {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButtonsListWidget* ButtonListWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* PlayerNameText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FButtonsListElementSetup> ReportReasonButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowCrossplayPlatformIcon;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBPUniqueNetId ReportedPlayer;
    
public:
    UReportPlayerDialog();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshUI();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleOnButtonClicked(const UGameSpecificButtonUserWidget* InButton);
    
};

