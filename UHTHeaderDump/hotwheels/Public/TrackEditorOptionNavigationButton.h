#pragma once
#include "CoreMinimal.h"
#include "GameNavigationButton.h"
#include "TrackEditorOptionNavigationButton.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UTrackEditorOptionNavigationButton : public UGameNavigationButton {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OptionLabelDecorator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OptionValueDecorator;
    
public:
    UTrackEditorOptionNavigationButton();

protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetValueText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetLabelText() const;
    
};

