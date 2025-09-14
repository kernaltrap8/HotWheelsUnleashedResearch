#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
#include "EditorColorSelectionFsmState.h"
#include "Templates/SubclassOf.h"
#include "EditorSliderColorSelectionFsmState.generated.h"

class USliderColorSelectionPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UEditorSliderColorSelectionFsmState : public UEditorColorSelectionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<USliderColorSelectionPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USliderColorSelectionPage* Page;
    
public:
    UEditorSliderColorSelectionFsmState();

protected:
    UFUNCTION(BlueprintCallable)
    void OnSliderColorChanged(const FLinearColor& NewColor);
    
};

