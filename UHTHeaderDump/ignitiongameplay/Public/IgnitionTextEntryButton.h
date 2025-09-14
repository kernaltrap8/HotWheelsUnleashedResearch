#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=SlateCore -ObjectName=ETextCommit -FallbackName=ETextCommit
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionButtonUserWidget -FallbackName=IgnitionButtonUserWidget
#include "IgnitionTextEntryButton.generated.h"

class UEditableTextBox;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionTextEntryButton : public UIgnitionButtonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UEditableTextBox* LogicEditableTextBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinCharactersLimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxCharactersLimit;
    
public:
    UIgnitionTextEntryButton();

    UFUNCTION(BlueprintCallable)
    void SetEditableTextValue(const FText& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTextUpdated(const FText& Value);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnTextCommitted(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    
    UFUNCTION(BlueprintCallable)
    void OnTextChanged(const FText& Text);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetEditableTextValue() const;
    
};

