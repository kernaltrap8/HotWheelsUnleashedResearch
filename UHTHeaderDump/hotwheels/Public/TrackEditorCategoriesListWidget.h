#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=OnInputAction__DelegateSignature -FallbackName=OnInputActionDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=NavigationButtonConfiguration -FallbackName=NavigationButtonConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ButtonConfiguration -FallbackName=ButtonConfiguration
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "CategoriesPerModeConfiguration.h"
#include "TrackEditorCategoriesListWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorCategoriesListWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoriesSelectionAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoriesPrevParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CategoriesNextParameter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName UpCategoriesSelectionInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DownCategoriesSelectionInputAction;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputCategoryPrev;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInputAction OnInputCategoryNext;
    
public:
    UTrackEditorCategoriesListWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool SetupNavigationIcon(const FButtonConfiguration& InButtonConfiguration, const FNavigationButtonConfiguration& InNavigationButtonConfiguration);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool SetupCategoriesPerModule(const FCategoriesPerModeConfiguration& InCategoriesPerModule);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnCategoryPrev();
    
    UFUNCTION(BlueprintCallable)
    void OnCategoryNext();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HighlightCategory(int32 InCategoryIndex);
    
};

