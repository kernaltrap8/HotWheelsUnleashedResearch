#pragma once
#include "CoreMinimal.h"
#include "GameNavigationButton.h"
#include "PressReleaseNavigationButton_NEW.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UPressReleaseNavigationButton_NEW : public UGameNavigationButton {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* PressAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* ReleaseAnimation;
    
public:
    UPressReleaseNavigationButton_NEW();

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPressedStateChanged(bool InIsPressed);
    
};

