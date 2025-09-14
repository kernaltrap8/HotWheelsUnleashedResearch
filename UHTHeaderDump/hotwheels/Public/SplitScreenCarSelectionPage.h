#pragma once
#include "CoreMinimal.h"
#include "SimpleSelectionPage.h"
#include "SplitScreenCarSelectionPage.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USplitScreenCarSelectionPage : public USimpleSelectionPage {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlayerIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VictoriesPlayerOne;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VictoriesPlayerTwo;
    
public:
    USplitScreenCarSelectionPage();

};

