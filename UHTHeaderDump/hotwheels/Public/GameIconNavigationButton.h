#pragma once
#include "CoreMinimal.h"
#include "GameNavigationButton.h"
#include "GameIconNavigationButton.generated.h"

class UDataTable;
class UIgnitionButton;
class UIgnitionTextBlock;
class UImage;
class UNavigationDynamicIcon;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameIconNavigationButton : public UGameNavigationButton {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* IconsDataTable;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionTextBlock* NavIconsSeparator;
    
public:
    UGameIconNavigationButton();

protected:
    UFUNCTION(BlueprintCallable)
    void InitializeIconNavigationButton(UImage* InIcon, UIgnitionTextBlock* InNavIconsSeparator, UIgnitionButton* InButton, UNavigationDynamicIcon* InNavigationIcon, UNavigationDynamicIcon* InNavigationIcon2, UNavigationDynamicIcon* InNavigationIcon3, UNavigationDynamicIcon* InNavigationIcon4);
    
};

