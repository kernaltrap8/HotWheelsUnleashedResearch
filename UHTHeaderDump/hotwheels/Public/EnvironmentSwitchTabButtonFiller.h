#pragma once
#include "CoreMinimal.h"
#include "SimpleWidgetFiller.h"
#include "EnvironmentSwitchTabButtonFiller.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UEnvironmentSwitchTabButtonFiller : public USimpleWidgetFiller {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FString> OverrideValueID;
    
public:
    UEnvironmentSwitchTabButtonFiller();

};

