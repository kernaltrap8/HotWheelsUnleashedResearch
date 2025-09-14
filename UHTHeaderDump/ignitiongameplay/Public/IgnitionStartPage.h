#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=IgnitionPage -FallbackName=IgnitionPage
#include "IgnitionPairingHandler.h"
#include "IgnitionStartPage.generated.h"

class UIgnitionButtonUserWidget;

UCLASS(Blueprintable, EditInlineNew, Config=Game)
class IGNITIONGAMEPLAY_API UIgnitionStartPage : public UIgnitionPage, public IIgnitionPairingHandler {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableStartPageWithAnyKeyPressed;
    
public:
    UIgnitionStartPage();

    UFUNCTION(BlueprintCallable)
    void HandleAnyButtonClicked(UIgnitionButtonUserWidget* ButtonClicked);
    

    // Fix for true pure virtual functions not being implemented
};

