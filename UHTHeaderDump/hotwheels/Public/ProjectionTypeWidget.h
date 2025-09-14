#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=ESlateVisibility -FallbackName=ESlateVisibility
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionWidget -FallbackName=IgnitionWidget
#include "GameSpecificButtonSetup.h"
#include "Templates/SubclassOf.h"
#include "ProjectionTypeWidget.generated.h"

class UGameSpecificButtonUserWidget;
class UIgnitionButtonUserWidget;
class UVerticalBox;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UProjectionTypeWidget : public UIgnitionWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionButtonUserWidget*> ButtonEditorList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificButtonUserWidget> ButtonClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VerticalButtonContainer;
    
public:
    UProjectionTypeWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowWidget(const FName& Context, ESlateVisibility VisibilityType);
    
    UFUNCTION(BlueprintCallable)
    void SetFocusAt(int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetButtonAsCurrentByIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void InitializeButtonList(const TArray<FGameSpecificButtonSetup>& ButtonsDesc);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetButtonIndexById(const FName& ButtonId) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetButtonIndexByActionAndParam(const FName& Action, const FName& Parameter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionButtonUserWidget* GetButtonByID(const FName& ButtonId) const;
    
};

