#pragma once
#include "CoreMinimal.h"
#include "ETrackEditorInputType.h"
#include "GameSpecificPage.h"
#include "TrackEditorPage.generated.h"

class UGenericSelectionWidget;
class UItemModel;
class UPressReleaseNavigationButton_NEW;
class USelectionWidgetManager;
class USwitchTabWidget;
class UTrackEditorNotificationPanel;
class UTrackEditorOptionsPanel;
class UTrackEditorOptionsPanelManager;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorPage : public UGameSpecificPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackEditorInputType ModeSwitchNavigationInputType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGenericSelectionWidget* CategorySelectionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGenericSelectionWidget* SelectionWidget;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPressReleaseNavigationButton_NEW* ExtraCommandsButton1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPressReleaseNavigationButton_NEW* ExtraCommandsButton2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USwitchTabWidget* ModeSelectionWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackEditorOptionsPanel* OptionsPanelWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* SelectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* CategorySelectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USelectionWidgetManager* ModeSelectionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTrackEditorOptionsPanelManager* OptionsPanelManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackEditorNotificationPanel* NotificationPanel;
    
public:
    UTrackEditorPage();

protected:
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnTabSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSelectionChanged(const UItemModel* OldSelectionModel, const UItemModel* NewSelectionModel);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    void OnInputTypeChanged(ETrackEditorInputType InInputType);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnExtraCommandsButtonStateChanged(UPressReleaseNavigationButton_NEW* InButton);
    
};

