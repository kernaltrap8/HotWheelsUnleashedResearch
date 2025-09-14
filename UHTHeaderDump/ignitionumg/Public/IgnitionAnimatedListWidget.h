#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=InputCore -ObjectName=Key -FallbackName=Key
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=EUMGSequencePlayMode -FallbackName=EUMGSequencePlayMode
#include "IgnitionWidget.h"
#include "OnItemChangeDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionAnimatedListWidget.generated.h"

class UIgnitionArrowButton;
class UIgnitionButtonUserWidget;
class UIgnitionFiller;
class UIgnitionListModel;
class UUserWidget;
class UWidgetAnimation;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONUMG_API UIgnitionAnimatedListWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionButtonUserWidget> ButtonClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PivotIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableReverseAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCircular;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> NextKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> PreviousKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionFiller> FillerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionListModel> ListModelClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* PreviousButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionArrowButton* NextButton;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemChange OnItemChangePreview;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemChange OnItemChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemChange OnModelBuilt;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonUserWidget*> Buttons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionFiller* Filler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionListModel* Model;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIgnoreUserFocus;
    
public:
    UIgnitionAnimatedListWidget();

    UFUNCTION(BlueprintCallable)
    void SetPrevAnimation(UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetNextAnimation(UWidgetAnimation* InAnim, float InStartAtTime, int32 InNumLoopsToPlay, TEnumAsByte<EUMGSequencePlayMode::Type> InPlayMode, float InPlaybackSpeed);
    
    UFUNCTION(BlueprintCallable)
    void SetAnimation(UUserWidget* InAnimatedWidget, UWidgetAnimation* InAnimNext, UWidgetAnimation* InAnimPrev, UWidgetAnimation* InAnimIdle);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    TArray<UIgnitionButtonUserWidget*> RetrieveScrollButtonsRef();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    UIgnitionArrowButton* RetrievePreviousArrowButtonRef();
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic, BlueprintImplementableEvent)
    UIgnitionArrowButton* RetrieveNextArrowButtonRef();
    
    UFUNCTION(BlueprintCallable)
    void HandleButtonClicked(UIgnitionButtonUserWidget* InButtonWidget);
    
    UFUNCTION(BlueprintCallable)
    void HandleAnimationFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionListModel* GetModel() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionFiller* GetFiller() const;
    
    UFUNCTION(BlueprintCallable)
    void FillData();
    
    UFUNCTION(BlueprintCallable)
    void CreateListModel(TSubclassOf<UIgnitionListModel> InClass);
    
    UFUNCTION(BlueprintCallable)
    void CreateButtonFiller(TSubclassOf<UIgnitionFiller> InClass);
    
};

