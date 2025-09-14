#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=OnInputAction__DelegateSignature -FallbackName=OnInputActionDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=NavigationButtonConfiguration -FallbackName=NavigationButtonConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ButtonConfiguration -FallbackName=ButtonConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "ModulesPerCategoryConfiguration.h"
#include "TrackEditorModulesListWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorModulesListWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModulesSelectionAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModulesPrevParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModulesNextParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ModulesNavigationInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LeftModulesSelectionInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RightModulesSelectionInputAction;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputModulePrev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputModuleNext;
    
public:
    UTrackEditorModulesListWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool SetupNavigationIcon(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationButtonConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool SetupModulesPerCategory(const FModulesPerCategoryConfiguration& InModulesPerCategory);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnModulePrev();
    
    UFUNCTION(BlueprintCallable)
    void OnModuleNext();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HighlightModule(int32 InModuleIndex);
    
};

