#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=UMG -ObjectName=NamedSlot -FallbackName=NamedSlot
#include "NavigationButtonSlot.generated.h"

class UIgnitionButtonUserWidget;
class UIgnitionNavigationButton;

UCLASS(Blueprintable)
class HOTWHEELS_API UNavigationButtonSlot : public UNamedSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName NavigationButtonId;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionNavigationButton* ContentButton;
    
public:
    UNavigationButtonSlot();

private:
    UFUNCTION(BlueprintCallable)
    void HandleButtonClicked(UIgnitionButtonUserWidget* InButton);
    
};

