#pragma once
#include "CoreMinimal.h"
#include "EProfilePersonalizationType.h"
#include "SimpleSelectionPage.h"
#include "PlayerProfileGenericSelectionPage.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class HOTWHEELS_API UPlayerProfileGenericSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText PlayerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileIcon;
    
public:
    UPlayerProfileGenericSelectionPage();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializePage(EProfilePersonalizationType InPersonalizationType);
    
};

